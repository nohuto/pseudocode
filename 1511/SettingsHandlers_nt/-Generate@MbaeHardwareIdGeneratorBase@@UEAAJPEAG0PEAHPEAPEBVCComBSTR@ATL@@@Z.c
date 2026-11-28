/*
 * XREFs of ?Generate@MbaeHardwareIdGeneratorBase@@UEAAJPEAG0PEAHPEAPEBVCComBSTR@ATL@@@Z @ 0x180240C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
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

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids);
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids, v9);
  return v10;
}
