/*
 * XREFs of sub_1803C1130 @ 0x1803C1130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B6990 @ 0x1803B6990 (sub_1803B6990.c)
 *     sub_1803C0AA0 @ 0x1803C0AA0 (sub_1803C0AA0.c)
 *     sub_1803C0F68 @ 0x1803C0F68 (sub_1803C0F68.c)
 *     sub_1803C1264 @ 0x1803C1264 (sub_1803C1264.c)
 *     sub_1805487BC @ 0x1805487BC (sub_1805487BC.c)
 */

__int64 __fastcall sub_1803C1130(__int64 a1, __int64 *a2, __int64 a3, DirectUI::Element **a4, LPWSTR *a5)
{
  LPWSTR *v6; // rsi
  int v10; // ebx
  DirectUI::Element *v11; // rdi
  __int64 v12; // r8

  *a4 = 0LL;
  v6 = a5;
  if ( a5 )
    *a5 = 0LL;
  v10 = sub_1803C1264(a1, 0LL);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPWSTR **))(**(_QWORD **)(a1 + 16) + 24LL))(
            *(_QWORD *)(a1 + 16),
            a3,
            &a5);
    if ( v10 >= 0 )
    {
      v11 = (DirectUI::Element *)a5;
      if ( a5 && (unsigned int)sub_1803C0AA0((__int64)a5) )
      {
        v10 = sub_1803B6990((__int64)v11, a2, a3);
        if ( v10 >= 0 )
        {
          v10 = DirectUI::Element::SetVisible(v11, 1);
          if ( v10 >= 0 )
          {
            if ( v6 )
              v10 = sub_1803C0F68((__int64)a2, v6, v12);
            if ( v10 >= 0 )
            {
              a5 = 0LL;
              *a4 = v11;
            }
          }
        }
      }
      else
      {
        v10 = -2147418113;
      }
      sub_1805487BC(&a5);
    }
  }
  return (unsigned int)v10;
}
