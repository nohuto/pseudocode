/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720
 * Callers:
 *     ?GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007C2C0 (-GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@.c)
 *     ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B530 (-GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??_GCImmersiveAppArray@@UEAAPEAXI@Z @ 0x1800C1BE0 (--_GCImmersiveAppArray@@UEAAPEAXI@Z.c)
 *     ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50 (-GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@Z @ 0x180127234 (--$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x1801DAC70 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x1801DAC80 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180076770 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CEnumerableObjectCollection *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)this + 72LL);
    if ( v3 == CEnumerableObjectCollection::`vector deleting destructor' )
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
