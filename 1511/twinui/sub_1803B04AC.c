/*
 * XREFs of sub_1803B04AC @ 0x1803B04AC
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B0330 @ 0x1803B0330 (sub_1803B0330.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 *     sub_18059ECA4 @ 0x18059ECA4 (sub_18059ECA4.c)
 */

__int64 __fastcall sub_1803B04AC(DirectUI::Element *a1, const unsigned __int16 *a2, __int64 a3, __int64 *a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int v10; // ebp
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  const unsigned __int16 *v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]

  v8 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  v10 = DirectUI::Element::SetContentString(Descendent, a2);
  if ( v10 >= 0 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a2[v12] );
    if ( v12 )
    {
      if ( *((_BYTE *)a1 + 760)
        && (int)sub_1803B0330(v12, (__int64 *)&v15, v11) >= 0
        && (int)DirectUI::Element::SetFont(a1, v15) >= 0 )
      {
        *((_BYTE *)a1 + 760) = 0;
      }
      if ( *(_DWORD *)(a3 + 16) == 5 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        sub_1800C57DC((__int64)&v16);
        v13 = *a4;
        v17 = -1LL;
        v18 = -1LL;
        if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v13 + 56))(a4, &v16) >= 0 )
          sub_18059ECA4(a1, L"ListTileDisplayName", v16, 4294967284LL, (char *)a1 + 760);
        sub_1800C57DC((__int64)&v16);
      }
    }
    if ( *((_BYTE *)a1 + 755) )
      sub_1803B0F08(a1);
  }
  return (unsigned int)v10;
}
