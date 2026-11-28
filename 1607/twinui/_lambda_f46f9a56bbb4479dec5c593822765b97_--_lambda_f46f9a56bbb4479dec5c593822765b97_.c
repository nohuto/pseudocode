/*
 * XREFs of _lambda_f46f9a56bbb4479dec5c593822765b97_::_lambda_f46f9a56bbb4479dec5c593822765b97_ @ 0x1804B4218
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_f46f9a56bbb4479dec5c593822765b97_@@@Z @ 0x1804B3750 (--$Make@V-$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1804B435C (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

__int64 __fastcall lambda_f46f9a56bbb4479dec5c593822765b97_::_lambda_f46f9a56bbb4479dec5c593822765b97_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)(a1 + 8) = a2[1];
  *(_QWORD *)(a1 + 16) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)a1 = v4;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a2[5];
  *(_QWORD *)(a1 + 48) = a2[6];
  v5 = a2[4];
  a2[4] = 0LL;
  a2[6] = 0LL;
  a2[5] = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = v5;
  *((_BYTE *)a2 + 56) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 64,
    a2 + 8);
  *(_QWORD *)(a1 + 64) = &ClickNoteLogTelemetry::Launched::`vftable';
  *(_BYTE *)(a1 + 376) = *((_BYTE *)a2 + 376);
  return a1;
}
