/*
 * XREFs of sub_1804AF180 @ 0x1804AF180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B1BCC @ 0x1802B1BCC (sub_1802B1BCC.c)
 *     sub_1804B270C @ 0x1804B270C (sub_1804B270C.c)
 *     sub_1804B29EC @ 0x1804B29EC (sub_1804B29EC.c)
 *     sub_1804B2FF4 @ 0x1804B2FF4 (sub_1804B2FF4.c)
 */

void __fastcall sub_1804AF180(DirectUI::TouchButton *a1, __int64 a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // r14
  __int64 (*v5)(void); // [rsp+58h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) )
    goto LABEL_12;
  v5 = DirectUI::TouchButton::Click;
  if ( !sub_1802B1BCC((__int64 (__fastcall **)(char *))&v5, (_QWORD *)(a2 + 8)) )
    goto LABEL_12;
  if ( *((_DWORD *)a1 + 110) )
  {
    if ( *(_DWORD *)(a2 + 48) != 1 )
      (*(void (__fastcall **)(DirectUI::TouchButton *))(*(_QWORD *)a1 + 168LL))(a1);
    if ( (int)sub_1804B270C(
                *((_QWORD *)a1 + 53),
                *((_DWORD *)a1 + 110),
                *((_QWORD *)a1 + 45),
                *((_DWORD *)a1 + 109),
                *((_QWORD *)a1 + 47),
                *((_QWORD *)a1 + 50),
                *((_DWORD *)a1 + 108),
                (__int64)&v5) >= 0
      && (int)sub_1804B2FF4(v5) < 0 )
    {
      sub_1804B29EC(v5);
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)a1 + 46);
    if ( !v4 )
      goto LABEL_12;
    (**v4)(*((_QWORD *)a1 + 46), *((_QWORD *)a1 + 45));
  }
  *(_BYTE *)(a2 + 16) = 1;
LABEL_12:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::TouchButton::OnEvent(a1, (struct DirectUI::Event *)a2);
}
