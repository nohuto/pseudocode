/*
 * XREFs of sub_1803B80C8 @ 0x1803B80C8
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 * Callees:
 *     sub_180398610 @ 0x180398610 (sub_180398610.c)
 *     sub_1803B8278 @ 0x1803B8278 (sub_1803B8278.c)
 */

__int64 __fastcall sub_1803B80C8(unsigned int *a1, __int64 a2, __int64 a3, int a4)
{
  int Height; // r14d
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int Width; // [rsp+28h] [rbp-10h]
  int v13; // [rsp+2Ch] [rbp-Ch]

  Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  v13 = Height;
  v11 = 0LL;
  Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  if ( a4 != 1 )
  {
    if ( *(_DWORD *)(a2 + 16) != 2 || *(_DWORD *)(a2 + 20) )
      v13 = Height + *(_DWORD *)(a3 + 28) - *(_DWORD *)(a3 + 84);
    else
      v13 = Height + *(_DWORD *)(a3 + 28) - *(_DWORD *)(a3 + 84) - sub_180398610(20LL);
  }
  return ((__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, _QWORD))sub_1803B8278)(a1, &v11, v9, a1[49]);
}
