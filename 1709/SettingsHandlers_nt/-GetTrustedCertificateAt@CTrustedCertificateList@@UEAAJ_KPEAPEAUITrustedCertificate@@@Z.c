/*
 * XREFs of ?GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z @ 0x18020E840
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004BCBC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 */

__int64 __fastcall CTrustedCertificateList::GetTrustedCertificateAt(
        CTrustedCertificateList *this,
        unsigned __int64 a2,
        struct ITrustedCertificate **a3)
{
  struct ITrustedCertificate *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  if ( a2 >= *((_QWORD *)this + 9) )
    ATL::AtlThrowImpl(-2147024809);
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v7, *(_QWORD *)(*((_QWORD *)this + 8) + 8 * a2));
  *a3 = v7;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  return 0LL;
}
