/*
 * XREFs of sub_180218C40 @ 0x180218C40
 * Callers:
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 *     sub_180221A28 @ 0x180221A28 (sub_180221A28.c)
 *     sub_180221B00 @ 0x180221B00 (sub_180221B00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218A78 @ 0x180218A78 (sub_180218A78.c)
 */

__int64 __fastcall sub_180218C40(__int64 a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  __int64 v5; // r13
  int v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // r12
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbp
  int i; // esi
  __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v17);
  if ( v8 >= 0 && v17 > 0 )
  {
    v9 = StrToID(off_1806AB460[v5]);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
    v11 = StrToID(off_1806AB430[v5]);
    v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v11);
    v13 = v12;
    if ( Descendent )
    {
      if ( v12 )
      {
        if ( a3 )
        {
          v8 = DirectUI::Element::SetContentString(Descendent, a3);
          if ( v8 < 0 )
            return (unsigned int)v8;
          v8 = DirectUI::Element::SetLayoutPos(Descendent, 1);
          *(_DWORD *)(a1 + 324) = 1;
        }
        if ( v8 >= 0 )
        {
          v8 = DirectUI::Element::SetLayoutPos(v13, 1);
          if ( v8 >= 0 )
          {
            for ( i = 0; i < v17; ++i )
            {
              v16[0] = 0LL;
              sub_180008184(v16);
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)i, v16) >= 0 )
                sub_180218A78((_QWORD *)a1, v13, v16[0], v5);
              sub_180008184(v16);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
