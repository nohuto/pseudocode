/*
 * XREFs of ?UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ @ 0x1805653D0
 * Callers:
 *     ?ShowFocus@CDragVisualAcc@@UEAAXXZ @ 0x1805652C0 (-ShowFocus@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z @ 0x1805641E8 (-GetBoundingRectangle@AccessibilityHelpers@@YAJPEBUtagRECT@@PEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDragVisualAcc::UpdateBoundingRect(CDragVisualAcc *this)
{
  AccessibilityHelpers *v2; // r8
  __int128 v3; // xmm0
  IRecordInfo *v4; // xmm1_8
  VARIANTARG pvarg; // [rsp+20h] [rbp-29h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-9h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp+17h] BYREF
  __int128 v8; // [rsp+80h] [rbp+37h] BYREF

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 4) + 120LL))(*((_QWORD *)this + 4), &v8);
  if ( !Geometry::operator==(&v8, (_DWORD *)this + 10) )
  {
    *(_OWORD *)v2 = v8;
    if ( AccessibilityHelpers::GetBoundingRectangle(v2, &pvarg, (struct tagVARIANT *)v2) >= 0 )
    {
      *(_OWORD *)&newValue.vt = *(_OWORD *)&pvarg.vt;
      v3 = *(_OWORD *)((char *)this + 56);
      newValue.pRecInfo = pvarg.pRecInfo;
      v4 = (IRecordInfo *)*((_QWORD *)this + 9);
      *(_OWORD *)&oldValue.vt = v3;
      oldValue.pRecInfo = v4;
      UiaRaiseAutomationPropertyChangedEvent((IRawElementProviderSimple *)this - 4, 30001, &oldValue, &newValue);
      VariantClear(&pvarg);
    }
  }
}
