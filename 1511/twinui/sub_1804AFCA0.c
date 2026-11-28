/*
 * XREFs of sub_1804AFCA0 @ 0x1804AFCA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B1BCC @ 0x1802B1BCC (sub_1802B1BCC.c)
 */

void __fastcall sub_1804AFCA0(DirectUI::TouchButton *a1, __int64 a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // r14
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_DWORD *)(a2 + 20) )
  {
    v5 = DirectUI::TouchButton::Click;
    if ( sub_1802B1BCC((__int64 (__fastcall **)(char *))&v5, (_QWORD *)(a2 + 8)) )
    {
      v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)a1 + 46);
      if ( v4 )
      {
        (**v4)(*((_QWORD *)a1 + 46), *((_QWORD *)a1 + 45));
        *(_BYTE *)(a2 + 16) = 1;
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent(a1, (struct DirectUI::Event *)a2);
}
