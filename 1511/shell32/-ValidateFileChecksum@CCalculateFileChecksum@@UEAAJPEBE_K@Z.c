/*
 * XREFs of ?ValidateFileChecksum@CCalculateFileChecksum@@UEAAJPEBE_K@Z @ 0x180583580
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?CalculateFileChecksum@CCalculateFileChecksum@@UEAAJPEAPEAEPEA_K@Z @ 0x1805832D0 (-CalculateFileChecksum@CCalculateFileChecksum@@UEAAJPEAPEAEPEA_K@Z.c)
 */

__int64 __fastcall CCalculateFileChecksum::ValidateFileChecksum(
        CCalculateFileChecksum *this,
        const unsigned __int8 *a2,
        __int64 a3)
{
  signed int v5; // ebx
  size_t Size[3]; // [rsp+20h] [rbp-18h] BYREF
  void *Buf1; // [rsp+58h] [rbp+20h] BYREF

  v5 = CCalculateFileChecksum::CalculateFileChecksum(this, (unsigned __int8 **)&Buf1, Size);
  if ( v5 >= 0 )
  {
    if ( Size[0] == a3 )
      v5 = memcmp_0(Buf1, a2, Size[0]) != 0 ? 0x80070241 : 0;
    else
      v5 = -2147024872;
    CoTaskMemFree(Buf1);
  }
  return (unsigned int)v5;
}
