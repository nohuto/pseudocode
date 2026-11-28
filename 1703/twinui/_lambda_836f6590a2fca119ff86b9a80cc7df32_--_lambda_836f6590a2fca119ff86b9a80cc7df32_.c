/*
 * XREFs of _lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32_ @ 0x1803CC68C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32_____lambda_836f6590a2fca119ff86b9a80cc7df32___ @ 0x1803CBDF8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_836f6590a2fca.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803CC7C4 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32_(
        ClickNote::TakeScreenshotHelper::__l80::<lambda_836f6590a2fca119ff86b9a80cc7df32> *__that,
        __int64 a2)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->protocol._cchStringData = *(_QWORD *)(a2 + 8);
  __that->protocol._cchStringDataCapacity = *(_QWORD *)(a2 + 16);
  v4 = *(wchar_t **)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  __that->protocol._fCopied = 0;
  __that->protocol._pszStringData = v4;
  *(_BYTE *)(a2 + 24) = 1;
  __that->packageFamilyName._cchStringData = *(_QWORD *)(a2 + 40);
  __that->packageFamilyName._cchStringDataCapacity = *(_QWORD *)(a2 + 48);
  v5 = *(wchar_t **)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  __that->packageFamilyName._fCopied = 0;
  __that->packageFamilyName._pszStringData = v5;
  *(_BYTE *)(a2 + 56) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &__that->activity,
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 64));
  __that->activity.__vftable = (ClickNoteLogTelemetry::Screenshot_vtbl *)ClickNoteLogTelemetry::Screenshot::`vftable';
  __that->isPackageFamilyNameOverridden = *(_BYTE *)(a2 + 376);
}
