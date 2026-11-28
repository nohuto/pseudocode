/*
 * XREFs of sub_180334858 @ 0x180334858
 * Callers:
 *     sub_180334FE0 @ 0x180334FE0 (sub_180334FE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180334858(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  int Height; // esi
  int v7; // esi
  int Width; // edi
  int v9; // edi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdi
  _DWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF

  Height = DirectUI::Element::GetHeight(a2);
  v7 = DirectUI::Element::GetY(a2) + Height;
  Width = DirectUI::Element::GetWidth(a2);
  v9 = DirectUI::Element::GetX(a2) + Width;
  v10 = DirectUI::Element::GetY(a2);
  v11 = DirectUI::Element::GetX(a2);
  v14[2] = v9;
  v12 = *(_QWORD *)(a1 + 208);
  v14[0] = v11;
  v14[1] = v10;
  v14[3] = v7;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, int, __int64))(*(_QWORD *)v12 + 552LL))(
           v12,
           *(_QWORD *)(a1 + 248),
           *(unsigned int *)(a1 + 256),
           v14,
           2,
           a3);
}
