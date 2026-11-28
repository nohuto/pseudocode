/*
 * XREFs of ?Generate@MbaeHardwareIdGeneratorBase@@UEAAJPEAG0PEAHPEAPEBVCComBSTR@ATL@@@Z @ 0x180254980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 */

__int64 __fastcall MbaeHardwareIdGeneratorBase::Generate(
        MbaeHardwareIdGeneratorBase *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int *a4,
        const struct ATL::CComBSTR **a5)
{
  int v9; // eax
  unsigned int v10; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_471b9febb196316d5b84dc89994f5272_Traceguids);
  *a4 = 0;
  *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(MbaeHardwareIdGeneratorBase *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 16LL))(
         this,
         a2,
         a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a4 = *((_DWORD *)this + 8);
    *a5 = (const struct ATL::CComBSTR *)*((_QWORD *)this + 3);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_471b9febb196316d5b84dc89994f5272_Traceguids, v9);
  return v10;
}
