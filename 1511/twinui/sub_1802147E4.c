/*
 * XREFs of sub_1802147E4 @ 0x1802147E4
 * Callers:
 *     sub_180214AEC @ 0x180214AEC (sub_180214AEC.c)
 *     sub_180214BFC @ 0x180214BFC (sub_180214BFC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180212ABC @ 0x180212ABC (sub_180212ABC.c)
 *     sub_180212DC0 @ 0x180212DC0 (sub_180212DC0.c)
 *     sub_180212E48 @ 0x180212E48 (sub_180212E48.c)
 *     sub_180214698 @ 0x180214698 (sub_180214698.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802147E4(
        __int64 a1,
        char a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5,
        _DWORD *a6,
        LPCWCH *a7)
{
  LPCWCH *v11; // r13
  int v12; // edi
  __int64 v13; // rcx
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 v15; // rcx
  const EVENT_DESCRIPTOR *v16; // rdx
  LPCWCH v17; // rax
  LPCWCH lpString1; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h]
  const WCHAR *v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]

  v11 = a7;
  *a7 = 0LL;
  lpString1 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  sub_1800C57DC((__int64)&lpString1);
  v20 = -1LL;
  v21 = -1LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *, __int64))(*(_QWORD *)a3 + 24LL))(
          a3,
          458756LL,
          0LL,
          &lpString1,
          -2LL);
  if ( v12 < 0 )
    goto LABEL_37;
  if ( !*(_BYTE *)(a1 + 58) )
  {
    if ( sub_180214698(lpString1, L"Undecided") )
    {
LABEL_6:
      *a6 = 2;
LABEL_36:
      v17 = lpString1;
      lpString1 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      *v11 = v17;
      goto LABEL_37;
    }
    if ( sub_180214698(lpString1, L"Unknown") )
      goto LABEL_10;
    if ( sub_180212E48(a3) )
    {
      v12 = sub_1800C58B0((__int64)&lpString1, (__int64)L"Unknown", 0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 < 0 )
        goto LABEL_37;
LABEL_10:
      *a6 = 0;
      goto LABEL_36;
    }
    if ( !a2 && a5 && (unsigned int)sub_18054BB28(a5) )
    {
LABEL_35:
      *a6 = 1;
      goto LABEL_36;
    }
    if ( sub_180212DC0(a3) )
    {
LABEL_34:
      if ( v12 < 0 )
        goto LABEL_37;
      goto LABEL_35;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    sub_1800C57DC((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, const WCHAR **))(*(_QWORD *)a3 + 24LL))(
           a3,
           34013210LL,
           0LL,
           &v22) >= 0 )
    {
      v12 = sub_180212ABC(v22, (bool *)&a7);
      if ( v12 < 0 )
        goto LABEL_33;
      if ( !(_BYTE)a7 )
        goto LABEL_33;
      LODWORD(a7) = 0;
      (*(void (__fastcall **)(__int64, __int64, const wchar_t *, LPCWCH **))(*(_QWORD *)a3 + 32LL))(
        a3,
        17760256LL,
        L"EditFlags",
        &a7);
      if ( ((unsigned int)a7 & 0x200000) != 0 )
        goto LABEL_33;
      v12 = -2147024891;
      sub_1801FE354(0x80070005, &_ImageBase, 0x2CFCu);
      if ( a2 )
      {
        if ( (qword_18075F640 & 0x4000) != 0 )
        {
          v14 = (const EVENT_DESCRIPTOR *)&unk_180659630;
LABEL_24:
          sub_1800E847C(v13, v14, a4);
        }
      }
      else if ( (qword_18075F640 & 0x4000) != 0 )
      {
        v14 = (const EVENT_DESCRIPTOR *)&unk_180659740;
        goto LABEL_24;
      }
      *(_DWORD *)(a1 + 64) = 2;
LABEL_33:
      sub_1800C57DC((__int64)&v22);
      goto LABEL_34;
    }
    v12 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (qword_18075F640 & 0x4000) != 0 )
      {
        v16 = (const EVENT_DESCRIPTOR *)&unk_180659630;
LABEL_31:
        sub_1800E847C(v15, v16, a4);
      }
    }
    else if ( (qword_18075F640 & 0x4000) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&unk_180659740;
      goto LABEL_31;
    }
    *(_DWORD *)(a1 + 64) = 1;
    goto LABEL_33;
  }
  v12 = sub_1800C58B0((__int64)&lpString1, (__int64)L"Undecided", 0xFFFFFFFFFFFFFFFFuLL);
  if ( v12 >= 0 )
    goto LABEL_6;
LABEL_37:
  sub_1800C57DC((__int64)&lpString1);
  return (unsigned int)v12;
}
