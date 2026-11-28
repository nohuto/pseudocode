/*
 * XREFs of IdpDerefStateEntry @ 0x1C0204D54
 * Callers:
 *     IdpDeleteStateEntry @ 0x1C0204CFC (IdpDeleteStateEntry.c)
 *     IdpVerifyIdleCallback @ 0x1C0204F40 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C014DA88 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IdpDerefStateEntry(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 61, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = WfpFreeToNPagedLookAsideList(&gIdpStateLookaside, (PVOID *)&v2);
    _InterlockedDecrement64(&qword_1C01BA728);
  }
  return result;
}
