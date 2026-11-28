/*
 * XREFs of sub_1804705A4 @ 0x1804705A4
 * Callers:
 *     sub_18046A610 @ 0x18046A610 (sub_18046A610.c)
 * Callees:
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 *     sub_18046F6D8 @ 0x18046F6D8 (sub_18046F6D8.c)
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804705A4(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // r8
  DirectUI::Element *v4; // r8
  const unsigned __int16 *v5; // rdx
  DirectUI::Element *v6; // r8
  const unsigned __int16 *v7; // rdx
  DirectUI::Element *v8; // r8
  const unsigned __int16 *v9; // rdx
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // [rsp+28h] [rbp-20h]
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF
  bool v13; // [rsp+50h] [rbp+8h] BYREF

  v11 = *(DirectUI::Element **)(a1 + 96);
  v12[0] = 0;
  DirectUI::Element::StartDefer(v11, v12);
  v2 = (int)sub_18046E480((_DWORD *)(a1 + 16));
  v3 = (int)sub_18046F2EC(a1, &v13) >= 0 && v13;
  sub_18046F6D8(a1, v2, v3);
  if ( *(_QWORD *)(a1 + 608) )
  {
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
      v5 = off_1806CC180[v2 + 12];
    else
      v5 = off_1806CC180[v2 + 15];
    DirectUI::Element::SetClass(v4, v5);
  }
  if ( *(_QWORD *)(a1 + 656) )
  {
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
      v7 = off_1806CC180[v2 + 18];
    else
      v7 = off_1806CC180[v2 + 21];
    DirectUI::Element::SetClass(v6, v7);
  }
  if ( *(_QWORD *)(a1 + 640) )
  {
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
      v9 = off_1806CC180[v2 + 24];
    else
      v9 = off_1806CC180[v2 + 27];
    DirectUI::Element::SetClass(v8, v9);
  }
  if ( (*(_BYTE *)(a1 + 588) & 0x50) == 0x50 )
  {
    v10 = *(DirectUI::Element **)(a1 + 184);
    if ( v10 )
      DirectUI::Element::SetClass(v10, off_1806CC180[v2 + 30]);
  }
  sub_180470720(a1, (unsigned int)v2, 0LL);
  if ( v12[0] )
    DirectUI::Element::EndDefer(v11, v12[0]);
}
