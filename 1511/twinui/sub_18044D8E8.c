/*
 * XREFs of sub_18044D8E8 @ 0x18044D8E8
 * Callers:
 *     sub_18044DC70 @ 0x18044DC70 (sub_18044DC70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800453EC @ 0x1800453EC (sub_1800453EC.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044E0C8 @ 0x18044E0C8 (sub_18044E0C8.c)
 *     sub_18044E434 @ 0x18044E434 (sub_18044E434.c)
 *     sub_18044E4E8 @ 0x18044E4E8 (sub_18044E4E8.c)
 *     sub_18044E518 @ 0x18044E518 (sub_18044E518.c)
 *     sub_18044EF84 @ 0x18044EF84 (sub_18044EF84.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18044D8E8(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rsi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)a1 = &off_18068EBE0;
  *(_QWORD *)(a1 + 8) = off_18068EAE8;
  *(_QWORD *)(a1 + 16) = off_18068EB88;
  *(_QWORD *)(a1 + 24) = off_18068EA90;
  *(_QWORD *)(a1 + 32) = off_18068EAC0;
  *(_QWORD *)(a1 + 40) = off_18068EA38;
  *(_QWORD *)(a1 + 56) = off_18068EA60;
  *(_QWORD *)(a1 + 64) = off_18068E9E0;
  *(_QWORD *)(a1 + 72) = off_18068EA18;
  *(_QWORD *)(a1 + 80) = off_18068EBA8;
  *(_QWORD *)(a1 + 104) = off_18068EBC8;
  if ( *(_QWORD *)(a1 + 112) )
  {
    sub_18044E4E8(a1);
    if ( *(_QWORD *)(a1 + 184) )
    {
      v2 = sub_18044E0C8(a1);
      v3 = retaddr;
      if ( v2 < 0 )
        sub_180145174(retaddr, 45, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v2);
      if ( *(_BYTE *)(a1 + 192) )
        sub_18044E434(a1, 0LL);
      *(_BYTE *)(a1 + 193) = 1;
      v4 = *(_QWORD *)(a1 + 168);
      if ( v4 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 128LL))(*(_QWORD *)(a1 + 168));
        v3 = retaddr;
        if ( v5 < 0 )
          sub_180145174(retaddr, 55, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v5);
      }
      sub_1800453EC(v3, *(_QWORD *)(a1 + 152), 0x1388u);
      *(_BYTE *)(a1 + 193) = 0;
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    DestroyWindow(*(HWND *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
    sub_18044E518(a1);
  }
  v6 = *(_QWORD *)(a1 + 160);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*(_QWORD *)(a1 + 160));
    sub_180008184((__int64 *)(a1 + 160));
  }
  sub_180058010(a1 + 200);
  v7 = *(volatile signed __int32 **)(a1 + 176);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == sub_18011ABA0 )
      sub_18011ABA0(v7);
    else
      v8(v7);
  }
  sub_180008184((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  sub_180142FFC((void **)(a1 + 152));
  sub_18044EF84(a1 + 136);
  if ( *(int *)(a1 + 120) >= 0 )
  {
    sub_18005810C(&stru_18075D8D0);
    *(_DWORD *)(a1 + 120) = -2147024875;
  }
  return sub_18044D8A0(a1);
}
