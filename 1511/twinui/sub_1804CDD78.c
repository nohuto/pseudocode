/*
 * XREFs of sub_1804CDD78 @ 0x1804CDD78
 * Callers:
 *     sub_1804CBD80 @ 0x1804CBD80 (sub_1804CBD80.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1805CB108 @ 0x1805CB108 (sub_1805CB108.c)
 */

__int64 __fastcall sub_1804CDD78(__int64 a1, HWND a2, __int64 *a3)
{
  signed __int32 v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rax
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) || (v5 = sub_1800B1F90(), v5 >= 0) )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v5 = sub_1805CB108(*(_QWORD *)(a1 + 112), dwProcessId, v6, &v10);
    if ( v5 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      *a3 = v7;
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v5;
}
