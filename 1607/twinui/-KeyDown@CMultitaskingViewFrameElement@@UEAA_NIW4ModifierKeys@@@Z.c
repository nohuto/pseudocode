/*
 * XREFs of ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800A1660 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x180140280 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@Z @ 0x180140538 (--$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_4c1352802533852b573d4ad647ba047a_@@@Z @ 0x18043012C (--$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyDown(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  _QWORD *v7; // rcx
  void (__fastcall *v8)(_QWORD *, __int64, __int64); // rax
  char v9; // r14
  CMultitaskingViewElementBase *v10; // rcx
  char (__fastcall *v11)(CMultitaskingViewElementBase *, int, int); // rax
  char v12; // al
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v5 = a1[69];
  if ( !v5 )
  {
    if ( a2 == 9 || a2 - 37 <= 3 )
    {
      v7 = a1 + 25;
      v8 = *(void (__fastcall **)(_QWORD *, __int64, __int64))(a1[25] + 24LL);
      if ( (char *)v8 == (char *)CMultitaskingViewFrameElement::UpdateElementState )
        CMultitaskingViewFrameElement::UpdateElementState(v7, 1LL, 1LL);
      else
        v8(v7, 1LL, 1LL);
    }
    v9 = 0;
    if ( a2 == 9 )
    {
      if ( !a1[33] )
        goto LABEL_7;
      v14 = a1[20];
      v15 = a3 & 4;
      if ( v14 )
        v16 = (unsigned int)(v15 != 0) + 5;
      else
        v16 = (unsigned int)(v15 != 0) + 7;
      (*(void (__fastcall **)(_QWORD *, __int64 *, __int64, __int64, _DWORD))(*a1 + 272LL))(a1, &v19, v14, v16, 0);
      (*(void (__fastcall **)(_QWORD *, __int64))(*a1 + 288LL))(a1, v19);
      if ( !v19 )
      {
        v17 = a1[35];
        v18 = (v15 != 0) + 5;
        AsyncFrameEvents::_NotifyFrameEvent<_lambda_4c1352802533852b573d4ad647ba047a_>(v17, &v18);
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v19);
    }
    else
    {
      if ( a2 != 27 )
      {
LABEL_7:
        v10 = (CMultitaskingViewElementBase *)a1[20];
        if ( v10 )
        {
          v11 = *(char (__fastcall **)(CMultitaskingViewElementBase *, int, int))(*(_QWORD *)v10 + 240LL);
          if ( v11 == CMultitaskingViewElementBase::KeyDown )
            v12 = CMultitaskingViewElementBase::KeyDown(v10, a2, a3);
          else
            v12 = v11(v10, a2, a3);
          v9 = v12;
          if ( !v12 && a2 == 13 && !a3 )
            AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(a1[35]);
        }
        return v9;
      }
      AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(a1[35]);
    }
    return 1;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  return 1;
}
