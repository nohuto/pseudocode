/*
 * XREFs of ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180360240
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000EE10 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x180360F68 (--$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObserva.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CObservableObjectFactory>(
        _BYTE *a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  __int64 v9; // r11
  int v10; // ebx
  const GUID *v11; // rcx
  __int64 v12; // r8
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(v14);
  v9 = v14[0];
  v10 = v8;
  if ( v8 < 0 )
    goto LABEL_12;
  if ( InlineIsEqualGUID(a3, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    *a4 = (void *)v9;
LABEL_9:
    if ( (*a1 & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 60));
      v9 = v14[0];
    }
    v10 = 0;
    *(_DWORD *)(v9 + 80) = *(_DWORD *)a1;
    *(_QWORD *)(v9 + 72) = a2;
    v9 = 0LL;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v11, &GUID_04e0bb3c_fe36_4845_8893_6e5a19710950) )
  {
    *a4 = (void *)v12;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 8), a3, a4) >= 0 )
      v10 = 0;
  }
  if ( v10 >= 0 )
    goto LABEL_9;
LABEL_12:
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
