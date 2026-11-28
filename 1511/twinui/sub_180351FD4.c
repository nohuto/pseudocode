/*
 * XREFs of sub_180351FD4 @ 0x180351FD4
 * Callers:
 *     sub_18034EB18 @ 0x18034EB18 (sub_18034EB18.c)
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 * Callees:
 *     sub_180351EF4 @ 0x180351EF4 (sub_180351EF4.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_180351FD4(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rsi
  _QWORD *v8; // rbx
  int v12; // edi
  _QWORD *v13; // rax
  struct DirectUI::InvokeHelper *v15; // [rsp+40h] [rbp-28h] BYREF

  v6 = a6;
  v8 = 0LL;
  *a6 = 0LL;
  v12 = DirectUI::InvokeManager::GetInvokeHelper(&v15);
  if ( v12 >= 0 )
  {
    a6 = 0LL;
    sub_18051C38C(&a6);
    v12 = sub_180351EF4(a1, (int)v15, a2, a3, a4, a5, (DirectUI::ElementProvider **)&a6);
    if ( v12 >= 0 )
    {
      v13 = a6;
      a6 = 0LL;
      if ( v13 )
        v8 = v13 + 2;
      *v6 = v8;
    }
    sub_18051C38C(&a6);
  }
  return (unsigned int)v12;
}
