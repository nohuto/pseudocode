/*
 * XREFs of HrWaitForSingleObject @ 0x1801DE880
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DE5A8 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x180016725 (WaitForSingleObject_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall HrWaitForSingleObject(void *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // eax

  v1 = -2147467259;
  v2 = WaitForSingleObject_0(a1, 0x7530u);
  if ( v2 )
  {
    if ( v2 == 258 )
    {
      return (unsigned int)-2147023436;
    }
    else if ( v2 == -1 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
