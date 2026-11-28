/*
 * XREFs of ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x18037B480
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 */

__int64 __fastcall CMountPointRename::Rename(
        CMountPointRename *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( SetVolumeLabelW(a2, a3) )
    SHChangeNotify(0x20000, 5u, a2, a2);
  else
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
