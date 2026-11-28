/*
 * XREFs of sub_1803AD710 @ 0x1803AD710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 *     sub_1803AD830 @ 0x1803AD830 (sub_1803AD830.c)
 */

__int64 __fastcall sub_1803AD710(__int64 a1, _QWORD *a2, unsigned int a3, char a4)
{
  DirectUI::Element *v8; // rcx
  __int64 v9; // rdx
  DirectUI::Element *v10; // rcx
  _BYTE v12[8]; // [rsp+28h] [rbp-29h] BYREF
  void *v13; // [rsp+30h] [rbp-21h]
  char v14; // [rsp+38h] [rbp-19h]
  char v15; // [rsp+48h] [rbp-9h]
  _BYTE v16[8]; // [rsp+50h] [rbp-1h] BYREF
  void *v17; // [rsp+58h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+1Fh]
  int v19; // [rsp+74h] [rbp+23h]
  _BYTE v20[8]; // [rsp+78h] [rbp+27h] BYREF
  void *v21; // [rsp+80h] [rbp+2Fh]
  int v22; // [rsp+98h] [rbp+47h]
  int v23; // [rsp+9Ch] [rbp+4Bh]

  v13 = off_18075DF70;
  v15 = 0;
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)v12, 1, 0);
  if ( !v14 || !v15 || !*(_BYTE *)(a1 + 216) || !*(_BYTE *)(a1 + 217) )
    return sub_1803995C0(a1, a2, a3, a4);
  v8 = *(DirectUI::Element **)(a1 + 40);
  v18 = 0;
  v19 = 0;
  v17 = off_18075DF68;
  DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v16, 1, 0);
  v9 = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 216) = 0;
  sub_1803AD830(a1, v9);
  v10 = *(DirectUI::Element **)(a1 + 40);
  v23 = 0;
  *(_BYTE *)(a1 + 216) = 1;
  v21 = off_18075DF68;
  v22 = 1;
  DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v20, 1, 0);
  return sub_180399000(a1);
}
