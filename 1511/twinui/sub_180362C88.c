/*
 * XREFs of sub_180362C88 @ 0x180362C88
 * Callers:
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180363730 @ 0x180363730 (sub_180363730.c)
 *     sub_18036380C @ 0x18036380C (sub_18036380C.c)
 *     sub_1803A0374 @ 0x1803A0374 (sub_1803A0374.c)
 *     sub_1803A03D4 @ 0x1803A03D4 (sub_1803A03D4.c)
 *     sub_1803A047C @ 0x1803A047C (sub_1803A047C.c)
 */

__int64 __fastcall sub_180362C88(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4, int a5, const WCHAR **a6)
{
  int v10; // esi
  char v11; // bl
  const WCHAR *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  bool v15; // bl
  int v16; // eax
  bool v17; // zf
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = a3;
  if ( a5 == 1 && *(_DWORD *)(a1 + 24) == 2 )
  {
    v10 = sub_1803A03D4(a3);
    if ( v10 < 0 )
      goto LABEL_7;
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    if ( v14 )
    {
LABEL_7:
      if ( (qword_18075F640 & 0x40) != 0 )
        sub_18036380C(v13, &unk_180658D60, *(_QWORD *)(a1 + 104), *(unsigned int *)(a1 + 224), a3, a4);
      v10 = -2147221503;
    }
    if ( v10 < 0 )
      goto LABEL_44;
    v12 = a3;
  }
  if ( (int)sub_1803A047C(v12) < 0 )
  {
    if ( *(_BYTE *)(a1 + 64) )
      v10 = -2147221503;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != 7 || *(_DWORD *)(a1 + 28) != 5 )
      goto LABEL_35;
    if ( (unsigned __int8)sub_1803A0374(v12) )
    {
      *(_WORD *)(a1 + 67) = 257;
      goto LABEL_35;
    }
    if ( *(_BYTE *)(a1 + 64) )
    {
      v10 = -2147221503;
      goto LABEL_35;
    }
    v15 = (*(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, &v20, 0LL) >= 0;
    if ( (int)sub_1803A047C(a4) >= 0 && *(_DWORD *)(a1 + 24) == 7 && *(_DWORD *)(a1 + 28) == 5 )
    {
      if ( (unsigned __int8)sub_1803A0374(a4) )
      {
        if ( (qword_18075F640 & 0x200) != 0 )
          sub_18036380C(v13, &unk_18065A370, *(_QWORD *)(a1 + 104), *(unsigned int *)(a1 + 224), a3, a4);
        *(_WORD *)(a1 + 67) = 257;
        v11 = 1;
        goto LABEL_35;
      }
      v10 = -2147221503;
      if ( (qword_18075F640 & 0x80u) != 0LL )
        sub_180050F78(v13, &stru_18065B7B0, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
      if ( !v15 )
        goto LABEL_44;
      v16 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)a2 + 80LL))(a2, L"fallback", v20);
    }
    else
    {
      v16 = -2147467259;
    }
    if ( v15
      && v16 < 0
      && (*(int (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)a2 + 80LL))(a2, L"template", v20) < 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2);
    }
    v11 = 0;
  }
LABEL_35:
  if ( v10 >= 0 )
  {
    if ( v11 )
      v12 = a4;
    v17 = (qword_18075F640 & 0x200) == 0;
    *a6 = v12;
    if ( !v17 )
      sub_180363730(v13, &unk_18065AC70, *(_QWORD *)(a1 + 104), *(unsigned int *)(a1 + 224), v12);
    return (unsigned int)v10;
  }
LABEL_44:
  if ( (qword_18075F640 & 0x40) != 0 )
    sub_18036380C(v13, &unk_180659AB0, *(_QWORD *)(a1 + 104), *(unsigned int *)(a1 + 224), a3, a4);
  *a6 = 0LL;
  return (unsigned int)v10;
}
