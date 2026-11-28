/*
 * XREFs of sub_180458DB0 @ 0x180458DB0
 * Callers:
 *     sub_180478630 @ 0x180478630 (sub_180478630.c)
 *     sub_180483AB0 @ 0x180483AB0 (sub_180483AB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805548D8 @ 0x1805548D8 (sub_1805548D8.c)
 */

__int64 __fastcall sub_180458DB0(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  _DWORD *v24; // rcx
  _QWORD *v25; // r9
  _QWORD *v26; // r9
  __int64 v27; // rax
  __int64 (__fastcall ****v28)(_QWORD, _DWORD *, _QWORD *); // rdi
  __int64 (__fastcall ***v29)(_QWORD, _DWORD *, _QWORD *); // rdi

  *a4 = 0LL;
  v6 = *a2 - 0x45CE8332A36A3ACELL;
  v7 = -2147467259;
  if ( *a2 == 0x45CE8332A36A3ACELL )
    v6 = a2[1] + 0x78DA9448C3AFD656LL;
  if ( !v6 )
    goto LABEL_61;
  v8 = *a2 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = a2[1] - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( !v8 )
    goto LABEL_61;
  v9 = *a2 - 0x4161AF58FAD451C2LL;
  if ( *a2 == 0x4161AF58FAD451C2LL )
    v9 = a2[1] + 0x2DF5124450A80047LL;
  if ( !v9 )
    goto LABEL_61;
  v10 = *a2 - 0x445B239C16770868LL;
  if ( *a2 == 0x445B239C16770868LL )
    v10 = a2[1] - 0x6CF2BB7F6CF21DA0LL;
  if ( !v10 )
    goto LABEL_61;
  v11 = *a2 - 0x4E0AD73A4AEBA203LL;
  if ( *a2 == 0x4E0AD73A4AEBA203LL )
    v11 = a2[1] + 0x7CF0F791D0118F5BLL;
  if ( !v11 )
    goto LABEL_61;
  v12 = *a2 - 0x44F18C669A647ED5LL;
  if ( *a2 == 0x44F18C669A647ED5LL )
    v12 = a2[1] - 0x55F0BC3913FC898BLL;
  if ( !v12 )
    goto LABEL_61;
  v13 = *a2 - 0x4772A66A61A26427LL;
  if ( *a2 == 0x4772A66A61A26427LL )
    v13 = a2[1] + 0x719E932454E54674LL;
  if ( !v13 )
    goto LABEL_61;
  v14 = *a2 - 0x402CE2C7DD1E21CCLL;
  if ( *a2 == 0x402CE2C7DD1E21CCLL )
    v14 = a2[1] + 0x5294C072CDEFFA41LL;
  if ( !v14 )
    goto LABEL_61;
  v15 = *a2 - 0x4190659221C809CCLL;
  if ( *a2 == 0x4190659221C809CCLL )
    v15 = a2[1] - 0x3250F7B3EE61E89BLL;
  if ( !v15 )
    goto LABEL_61;
  v16 = *a2 - 0x430BDBD675498F52LL;
  if ( *a2 == 0x430BDBD675498F52LL )
    v16 = a2[1] + 0x56C5C7F753EB9D70LL;
  if ( !v16 )
    goto LABEL_61;
  v17 = *a2 - 0x4CBF6C50F18D3C1ALL;
  if ( *a2 == 0x4CBF6C50F18D3C1ALL )
    v17 = a2[1] - 0x59D7263576EF69B9LL;
  if ( !v17 )
    goto LABEL_61;
  v18 = *a2 - 0x464712A8BB72D22DLL;
  if ( *a2 == 0x464712A8BB72D22DLL )
    v18 = a2[1] - 0x401D8DF1989DD0BDLL;
  if ( !v18 )
    goto LABEL_61;
  v19 = *a2 - 0x440D811BC34C8544LL;
  if ( *a2 == 0x440D811BC34C8544LL )
    v19 = a2[1] - 0x30B11C5D3C2673B2LL;
  if ( !v19 )
    goto LABEL_61;
  v20 = *a2 - 0x438704AEB1784AB0LL;
  if ( *a2 == 0x438704AEB1784AB0LL )
    v20 = a2[1] - 0x54E4FB14A60CC89BLL;
  if ( !v20 )
    goto LABEL_61;
  v21 = *a2 - 0x4BA13777CFB4A61FLL;
  if ( *a2 == 0x4BA13777CFB4A61FLL )
    v21 = a2[1] + 0x7ABE70776EDBD946LL;
  if ( !v21 )
  {
LABEL_61:
    v29 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, _QWORD *))(a1 - 24);
    return (unsigned int)(**v29)(v29, a3, a4);
  }
  v22 = *a2 - 0x4E4C81433934E4C2LL;
  if ( *a2 == 0x4E4C81433934E4C2LL )
    v22 = a2[1] - 0x37F363858F71DCA1LL;
  if ( !v22 )
  {
    v23 = *(_QWORD *)(a1 + 784);
    if ( v23 )
    {
      *a4 = 0LL;
      if ( sub_180095C50(a3, &iid) )
      {
        *v25 = v23;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
        return 0;
      }
      else if ( sub_180095C50(v24, dword_1806CA658) )
      {
        *v26 = v23;
        v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v7;
  }
  v27 = *a2 - 0x11D068076CCB7BE0LL;
  if ( *a2 == 0x11D068076CCB7BE0LL )
    v27 = a2[1] + 0x13F928B03FFFEF48LL;
  if ( !v27 )
  {
    v28 = (__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 864);
    if ( *(_QWORD *)(a1 + 864) || (sub_1800CE624((__int64 *)(a1 + 864)), v7 = sub_1805548D8(&stru_1805F2700, v28), *v28) )
    {
      v29 = *v28;
      return (unsigned int)(**v29)(v29, a3, a4);
    }
  }
  return v7;
}
