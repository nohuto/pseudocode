/*
 * XREFs of ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803ECD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180024428 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x1803EF298 (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803EF4CC (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 */

void __fastcall CProgressDialogUI::OnEvent(CProgressDialogUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v6) )
    {
      v4 = *(_QWORD *)a2;
      if ( *((_QWORD *)this + 42) == *(_QWORD *)a2 )
      {
        v5 = 1;
LABEL_7:
        CProgressDialogUI::_SetExpandedState(this, v5, 1);
        goto LABEL_12;
      }
      if ( *((_QWORD *)this + 43) == v4 )
      {
        v5 = 0;
        goto LABEL_7;
      }
      if ( *((_QWORD *)this + 40) == v4 )
      {
        CProgressDialogUI::_UserCancelled(this);
      }
      else if ( *((_QWORD *)this + 41) == v4 )
      {
        CProgressDialogUI::_UserPaused(this);
      }
    }
  }
LABEL_12:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
