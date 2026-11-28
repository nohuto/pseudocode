/*
 * XREFs of sub_18031C39C @ 0x18031C39C
 * Callers:
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180319678 @ 0x180319678 (sub_180319678.c)
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 *     sub_1803208E4 @ 0x1803208E4 (sub_1803208E4.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

void __fastcall sub_18031C39C(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  DirectUI::Element *v14; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-51h] BYREF
  int v16; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-41h] BYREF
  int v18; // [rsp+58h] [rbp-31h]
  int v19; // [rsp+5Ch] [rbp-2Dh]
  int v20; // [rsp+60h] [rbp-29h]
  int v21; // [rsp+64h] [rbp-25h]
  int v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  __int64 v24; // [rsp+70h] [rbp-19h]
  int v25; // [rsp+78h] [rbp-11h] BYREF
  __int64 v26; // [rsp+80h] [rbp-9h]
  __int64 v27; // [rsp+88h] [rbp-1h]
  int v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+94h] [rbp+Bh]
  int v30; // [rsp+98h] [rbp+Fh]
  int v31; // [rsp+9Ch] [rbp+13h]
  int v32; // [rsp+A0h] [rbp+17h]
  int v33; // [rsp+A4h] [rbp+1Bh]
  __int64 v34; // [rsp+A8h] [rbp+1Fh]
  LPVOID v35; // [rsp+100h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+7Fh] BYREF

  if ( a2 && !sub_180319678(a1) && sub_18030546C(a1) )
  {
    v4 = *(_DWORD *)(a1 + 380);
    v5 = *(_QWORD *)(a1 + 272);
    v35 = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 32LL))(v5, v4, &v35);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1803208E4(v7, &unk_18065AC10, a2, v35, 0LL);
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 312LL))(a1 + 8, v6);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 368LL))(*(_QWORD *)(a1 + 240));
    v14 = (DirectUI::Element *)sub_18030546C(a1);
    v15 = 0;
    DirectUI::Element::StartDefer(v14, &v15);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 40LL))(*(_QWORD *)(a1 + 240), a2);
    if ( v15 )
      DirectUI::Element::EndDefer(v14, v15);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 376LL))(*(_QWORD *)(a1 + 240));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v9 = *(_QWORD *)(a1 + 248);
      v30 = -1;
      v31 = -1;
      v20 = -1;
      v21 = -1;
      v25 = 0;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0;
      v29 = 1;
      v32 = 0;
      v33 = 1;
      v34 = 0LL;
      v16 = 0;
      v17[0] = 0LL;
      v17[1] = 0LL;
      v18 = 0;
      v19 = 1;
      v22 = 0;
      v23 = 1;
      v24 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
             v9,
             v4,
             0LL,
             &v25,
             0LL,
             0LL) >= 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 32LL))(
             *(_QWORD *)(a1 + 248),
             *(unsigned int *)(a1 + 380),
             0LL,
             &v16,
             0LL,
             0LL) >= 0
        && v26 == v17[0] )
      {
        v14 = 0LL;
        v10 = sub_18030546C(a1);
        if ( (int)sub_18034A1A8(v10 + 192, v17, &v14) >= 0 )
        {
          LOBYTE(v11) = 1;
          sub_180332464(v14, v11);
        }
      }
    }
    else if ( v4 == *(_DWORD *)(a1 + 380) )
    {
      LOBYTE(v8) = 1;
      sub_18031DEA4(a1, v8);
    }
    v12 = *(_QWORD *)(a1 + 272);
    pv = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, *(unsigned int *)(a1 + 380), &pv);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1803208E4(v13, &unk_180658D50, a2, v35, pv);
    CoTaskMemFree(pv);
    CoTaskMemFree(v35);
  }
}
