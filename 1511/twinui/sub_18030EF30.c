/*
 * XREFs of sub_18030EF30 @ 0x18030EF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180316B34 @ 0x180316B34 (sub_180316B34.c)
 *     sub_180317A90 @ 0x180317A90 (sub_180317A90.c)
 *     sub_180317D04 @ 0x180317D04 (sub_180317D04.c)
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 *     sub_18034D364 @ 0x18034D364 (sub_18034D364.c)
 *     sub_18034D630 @ 0x18034D630 (sub_18034D630.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

void __fastcall sub_18030EF30(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 *v5; // r12
  int v6; // r14d
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  void (__fastcall *v9)(__int64); // rbx
  DirectUI::Element *v10; // rax
  __int64 v11; // r14
  int *v12; // rdi
  char v13; // al
  int v14; // eax
  char v15; // al
  int v16; // edx
  int v17; // r8d
  int v18; // eax
  __int64 v19; // rax
  DirectUI::Element *v20; // rax
  unsigned __int64 i; // rbx
  HGDIOBJ *v22; // rcx
  tagMSG Msg; // [rsp+40h] [rbp-69h] BYREF
  __int64 v24; // [rsp+70h] [rbp-39h] BYREF
  int v25; // [rsp+78h] [rbp-31h]
  __int64 v26; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp-21h]
  __int64 v28; // [rsp+90h] [rbp-19h]
  __int64 v29; // [rsp+98h] [rbp-11h]
  __int64 v30; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v31[11]; // [rsp+A8h] [rbp-1h] BYREF
  int v33; // [rsp+120h] [rbp+77h] BYREF
  int v34; // [rsp+128h] [rbp+7Fh]

  v3 = 0LL;
  if ( !(unsigned __int8)sub_180596678() && !*(_BYTE *)(a1 + 1364) && !*(_BYTE *)(a1 + 1354) )
  {
    if ( *(_BYTE *)(a1 + 1363) && *(_QWORD *)(a1 + 400) )
      sub_18031D630(a1 - 8, 0LL);
    LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1);
    sub_18031EBF4(a1 - 8, v4, 0LL, 0LL);
    v5 = (__int64 *)(a1 + 24);
    v24 = *(_QWORD *)(a1 + 1000);
    v6 = 0;
    v7 = *(_QWORD *)(a1 + 24);
    v8 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v9 = *(void (__fastcall **)(__int64))(v7 + 112);
    v28 = 0LL;
    v29 = 0LL;
    *(_BYTE *)(a1 + 1364) = 1;
    v9(a1 + 24);
    *(_QWORD *)&Msg.message = off_18075DF40;
    LOBYTE(Msg.time) = 1;
    v10 = (DirectUI::Element *)sub_180317A90(a1 - 8);
    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)&Msg, 1, 0);
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 32LL))(a1 + 80) )
    {
      LOBYTE(v6) = a2 == 0;
      v34 = v6;
      if ( *(_QWORD *)(a1 + 400) )
      {
        memset(&Msg, 0, 32);
        v6 = sub_180318560(a1 - 8, a1 + 392, &Msg);
        if ( v6 >= 0 )
        {
          v6 = sub_180316B34(a1 - 8, a2, &v30);
          if ( v6 >= 0 )
          {
            memset(v31, 0, 32);
            v33 = 0;
            v6 = sub_180317D04(a1 - 8, a1 + 392, &v33, v31);
            if ( v6 >= 0 )
            {
              v11 = a1 + 120;
              if ( a1 == 8 )
                v11 = 0LL;
              v12 = &v33;
              if ( *(_QWORD *)(a1 + 400) != 1LL )
                v12 = 0LL;
              v13 = (*(__int64 (__fastcall **)(__int64))(*v5 + 80))(a1 + 24);
              v14 = sub_18034D630(
                      (unsigned int)&v24,
                      v30,
                      (unsigned int)&Msg,
                      (unsigned int)v31,
                      (__int64)v12,
                      v13,
                      v34,
                      v11);
              v8 = v27;
              v6 = v14;
            }
            sub_1801E312C((__int64)v31);
          }
        }
        sub_1801E312C((__int64)&Msg);
      }
      else
      {
        if ( a1 != 8 )
          v3 = a1 + 120;
        v15 = (*(__int64 (__fastcall **)(__int64))(*v5 + 80))(a1 + 24);
        LOBYTE(v16) = *(_BYTE *)(a1 + 1363);
        LOBYTE(v17) = v15;
        v18 = sub_18034D364((unsigned int)&v24, v16, v17, v6, v3);
        v8 = v27;
        v6 = v18;
      }
    }
    v19 = *v5;
    *(_BYTE *)(a1 + 1364) = 0;
    (*(void (__fastcall **)(__int64))(v19 + 112))(a1 + 24);
    *(_QWORD *)&Msg.message = off_18075DF40;
    LOBYTE(Msg.time) = 0;
    v20 = (DirectUI::Element *)sub_180317A90(a1 - 8);
    DirectUI::Element::FireEvent(v20, (struct DirectUI::Event *)&Msg, 1, 0);
    if ( v6 == 1 && GetKeyState(17) >= 0 )
    {
      PeekMessageW(&Msg, *(HWND *)(a1 + 1000), 0x203u, 0x203u, 0x1C070001u);
      PeekMessageW(&Msg, *(HWND *)(a1 + 1000), 0x201u, 0x201u, 0x1C070001u);
      PeekMessageW(&Msg, *(HWND *)(a1 + 1000), 0x202u, 0x202u, 0x1C070001u);
      sub_180316AB4(a1 - 8);
    }
    for ( i = 0LL; i < v8; ++i )
    {
      v22 = *(HGDIOBJ **)(v26 + 8 * i);
      if ( v22 )
        sub_18030C070(v22);
    }
    sub_1801E312C((__int64)&v26);
    sub_1801E312C((__int64)&v26);
  }
}
