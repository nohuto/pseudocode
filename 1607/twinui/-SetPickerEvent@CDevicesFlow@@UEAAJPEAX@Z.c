/*
 * XREFs of ?SetPickerEvent@CDevicesFlow@@UEAAJPEAX@Z @ 0x1804DDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::SetPickerEvent(CDevicesFlow *this, void *a2)
{
  HANDLE *v2; // rdi
  unsigned int v3; // ebx
  HANDLE CurrentProcess; // rax

  v2 = (HANDLE *)((char *)this + 224);
  v3 = 0;
  if ( *((_QWORD *)this + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, a2, CurrentProcess, v2, 0, 0, 2u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
