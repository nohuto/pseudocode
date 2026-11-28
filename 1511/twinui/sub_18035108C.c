/*
 * XREFs of sub_18035108C @ 0x18035108C
 * Callers:
 *     sub_1803516A4 @ 0x1803516A4 (sub_1803516A4.c)
 * Callees:
 *     sub_180350FEC @ 0x180350FEC (sub_180350FEC.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_18035108C(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v4; // rbx
  int v7; // edi
  DirectUI::ElementProvider *v8; // rax
  DirectUI::ElementProvider *v10; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::InvokeHelper *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  v7 = DirectUI::InvokeManager::GetInvokeHelper(&v11);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    sub_18051C38C(&v10);
    v7 = sub_180350FEC(a1, (__int64)v11, a2, &v10);
    if ( v7 >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      if ( v8 )
        v4 = (char *)v8 + 16;
      *a3 = v4;
    }
    sub_18051C38C(&v10);
  }
  return (unsigned int)v7;
}
