/*
 * XREFs of sub_18032A64C @ 0x18032A64C
 * Callers:
 *     sub_1803296F0 @ 0x1803296F0 (sub_1803296F0.c)
 *     sub_18032A9E4 @ 0x18032A9E4 (sub_18032A9E4.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     sub_18032C0F8 @ 0x18032C0F8 (sub_18032C0F8.c)
 */

__int64 __fastcall sub_18032A64C(__int64 a1)
{
  int v1; // esi
  _BYTE *v3; // r14
  DirectUI::Element **v4; // rdi
  _DWORD *v5; // r15
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  __int64 result; // rax

  *(_DWORD *)(a1 + 304) = 0;
  v1 = 0;
  *(_DWORD *)(a1 + 308) = 0;
  if ( *(int *)(a1 + 332) > 0 )
  {
    v3 = (_BYTE *)(a1 + 336);
    v4 = (DirectUI::Element **)(a1 + 408);
    v5 = (_DWORD *)(a1 + 536);
    do
    {
      *v3 = 0;
      *v5 = 0;
      v6 = *(v4 - 8);
      if ( v6 )
      {
        DirectUI::Element::Destroy(v6, 0);
        *(v4 - 8) = 0LL;
      }
      if ( *v4 )
      {
        DirectUI::Element::Destroy(*v4, 0);
        *v4 = 0LL;
      }
      v7 = v4[8];
      if ( v7 )
      {
        DirectUI::Element::Destroy(v7, 0);
        v4[8] = 0LL;
      }
      ++v1;
      ++v5;
      ++v4;
      ++v3;
    }
    while ( v1 < *(_DWORD *)(a1 + 332) );
  }
  *(_DWORD *)(a1 + 332) = 0;
  result = sub_18032C0F8(a1, 0LL);
  *(_BYTE *)(a1 + 634) = 0;
  return result;
}
