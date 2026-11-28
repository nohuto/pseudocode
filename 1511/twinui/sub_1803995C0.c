/*
 * XREFs of sub_1803995C0 @ 0x1803995C0
 * Callers:
 *     sub_1803AD710 @ 0x1803AD710 (sub_1803AD710.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA350 @ 0x1802CA350 (sub_1802CA350.c)
 *     sub_180309F24 @ 0x180309F24 (sub_180309F24.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180399A58 @ 0x180399A58 (sub_180399A58.c)
 */

__int64 __fastcall sub_1803995C0(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  int v5; // ebp
  __int64 v8; // rax
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  int TickCount64; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  DirectUI::Element *v16; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int128 v19; // [rsp+20h] [rbp-58h]
  _BYTE v20[16]; // [rsp+30h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 204) = a3;
  v5 = a3;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 != 3 )
      goto LABEL_5;
  }
  else
  {
    a3 = 1LL;
  }
  sub_180399A58(a1, 0LL, a3);
LABEL_5:
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 40), 0);
  v8 = sub_180309F88(*(_QWORD *)(a1 + 40));
  if ( (qword_18075F640 & 8) != 0 )
  {
    v9 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    sub_180050F78(v10, &stru_18065B1B0, v9, 3);
  }
  *(_DWORD *)(a1 + 157) = 0;
  *(_BYTE *)(a1 + 161) = 1;
  *(_BYTE *)(a1 + 162) = (unsigned __int8)(~a4 & 2) >> 1;
  TickCount64 = GetTickCount64();
  v12 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 208) = TickCount64;
  v13 = sub_18030A2A8(v12);
  v19 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 16LL))(v13, v20);
  v14 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)(a1 + 188) = v19;
  v15 = sub_180309F24(v14);
  if ( v15 )
  {
    v16 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    if ( v16 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v16);
      AddLayeredRef(DisplayNode);
    }
  }
  return sub_1802CA350((__int64 *)a1, a2, v5, a4);
}
