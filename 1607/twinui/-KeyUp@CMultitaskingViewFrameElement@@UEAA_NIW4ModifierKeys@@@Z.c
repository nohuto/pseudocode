/*
 * XREFs of ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F7E0
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A0C90 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_@@@Z @ 0x18014031C (--$_NotifyFrameEvent@V_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyUp(_QWORD *a1, unsigned int a2, int a3)
{
  char v4; // bl
  __int64 v5; // rcx
  _QWORD *v8; // rcx
  char (__fastcall *v9)(_QWORD *); // rax
  char v10; // al
  __int64 v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+34h] [rbp+Ch]

  v4 = 0;
  v5 = a1[69];
  if ( !v5 )
  {
    if ( a2 == 9 )
    {
      if ( !a1[33] )
        goto LABEL_4;
    }
    else if ( a2 != 27 )
    {
LABEL_4:
      v8 = (_QWORD *)a1[20];
      if ( v8 )
      {
        v9 = *(char (__fastcall **)(_QWORD *))(*v8 + 248LL);
        if ( v9 == CMultitaskingViewElementBase::KeyUp )
          v10 = CMultitaskingViewElementBase::KeyUp(v8);
        else
          v10 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))v9)(v8, a2);
        v4 = v10;
      }
      goto LABEL_8;
    }
    v4 = 1;
LABEL_8:
    v11 = a1[35];
    v13 = a2;
    v14 = a3;
    AsyncFrameEvents::_NotifyFrameEvent<_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_>(v11, &v13);
    return v4;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
  return 1;
}
