/*
 * XREFs of sub_1804ADA30 @ 0x1804ADA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B1BCC @ 0x1802B1BCC (sub_1802B1BCC.c)
 *     sub_1804ADF40 @ 0x1804ADF40 (sub_1804ADF40.c)
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 *     sub_1804AE4F8 @ 0x1804AE4F8 (sub_1804AE4F8.c)
 */

void __fastcall sub_1804ADA30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  void *v7; // rax
  __int64 (*v8)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*(_DWORD *)(a3 + 20) )
  {
    v8 = DirectUI::TouchButton::Click;
    if ( sub_1802B1BCC((__int64 (__fastcall **)(char *))&v8, (_QWORD *)(a3 + 8)) )
    {
      sub_1804ADF40(a1 - 48, a2);
LABEL_13:
      *(_BYTE *)(a3 + 16) = 1;
      return;
    }
    v7 = *(void **)(a3 + 8);
    if ( v7 == off_18075D9C0 )
    {
      sub_1804AE4F8(a1 - 48);
      goto LABEL_13;
    }
    if ( v7 == off_18075D9D0 )
    {
      LOBYTE(v6) = 1;
LABEL_12:
      sub_1804AE394(a1 - 48, v6);
      goto LABEL_13;
    }
    if ( v7 == off_18075D9C8 )
    {
      if ( !*(_BYTE *)(a1 + 184) )
        goto LABEL_13;
      goto LABEL_11;
    }
    if ( v7 == off_18075D9D8 )
    {
      if ( !**(_QWORD **)(a1 + 160) && (**(_QWORD **)(a1 + 168) || !**(_QWORD **)(a1 + 176)) )
      {
        *(_BYTE *)(a1 + 184) = 1;
        goto LABEL_13;
      }
LABEL_11:
      v6 = 0LL;
      goto LABEL_12;
    }
  }
}
