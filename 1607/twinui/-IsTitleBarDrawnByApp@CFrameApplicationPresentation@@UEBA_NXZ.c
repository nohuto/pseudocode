/*
 * XREFs of ?IsTitleBarDrawnByApp@CFrameApplicationPresentation@@UEBA_NXZ @ 0x1800BB3F0
 * Callers:
 *     ?IsTitleBarDrawnByApp@CImmersiveApp@@UEAAJPEAH@Z @ 0x180098E10 (-IsTitleBarDrawnByApp@CImmersiveApp@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?GetTitleBarDrawnByApp@CApplicationFrameWrapper@@UEAAJPEAH@Z @ 0x1800BDC90 (-GetTitleBarDrawnByApp@CApplicationFrameWrapper@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CFrameApplicationPresentation::IsTitleBarDrawnByApp(CFrameApplicationPresentation *this)
{
  CApplicationFrameWrapper *v1; // rcx
  char v2; // bl
  __int64 (__fastcall *v3)(CApplicationFrameWrapper *__hidden, int *); // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CApplicationFrameWrapper *)*((_QWORD *)this + 9);
  v2 = 0;
  v5 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, int *))(*(_QWORD *)v1 + 128LL);
    if ( v3 == CApplicationFrameWrapper::GetTitleBarDrawnByApp )
      CApplicationFrameWrapper::GetTitleBarDrawnByApp(v1, &v5);
    else
      v3(v1, &v5);
    if ( v5 )
      return 1;
  }
  return v2;
}
