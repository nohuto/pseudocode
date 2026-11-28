/*
 * XREFs of sub_18056DF40 @ 0x18056DF40
 * Callers:
 *     sub_18049CB30 @ 0x18049CB30 (sub_18049CB30.c)
 *     sub_18049D3A0 @ 0x18049D3A0 (sub_18049D3A0.c)
 *     sub_18049D3E0 @ 0x18049D3E0 (sub_18049D3E0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 *     sub_18056DEE0 @ 0x18056DEE0 (sub_18056DEE0.c)
 */

__int64 __fastcall sub_18056DF40(volatile __int64 *a1, const WCHAR *a2)
{
  _WORD *v2; // rbx
  __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rdx
  void *v11; // rbx
  HANDLE v12; // rax
  _WORD *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v5 = (unsigned int)(lstrlenW(a2) + 1);
    ProcessHeap = GetProcessHeap();
    if ( (int)sub_18056DEE0(ProcessHeap, v7, v8, (unsigned int)v5, &v13) < 0 )
      return 0LL;
    v10 = v5;
    v2 = v13;
    sub_18004C07C(v13, v10, (__int64)a2);
  }
  v11 = (void *)_InterlockedExchange64(a1, (__int64)v2);
  if ( v11 )
  {
    v12 = GetProcessHeap();
    sub_18056D3AC(v12, v11);
  }
  return 1LL;
}
