/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000B700
 * Callers:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18000C458 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEBAJAEBVCEdgeUiInputFinder@@AEBV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000B5D0 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  __int64 v3; // rdx
  int v4; // edi
  HWND v5; // rax
  tagPOINT *v6; // rbx
  HWND v7; // r14
  __int64 x; // rbp
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  v10 = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::FindEx<CEdgeUiInputFinder>(
         (_QWORD *)this + 38,
         v3,
         &v10,
         &Point);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v4 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v5 = WindowFromPhysicalPoint(Point);
    v10 = 0x300000002LL;
    v6 = (tagPOINT *)&v10;
    v7 = v5;
    while ( 1 )
    {
      x = v6->x;
      if ( v7 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + x + 19) + 24LL))(*((_QWORD *)this
                                                                                                 + x
                                                                                                 + 19)) )
        break;
      v6 = (tagPOINT *)((char *)v6 + 4);
      if ( v6 == &Point )
        return (unsigned int)v4;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 19) + 80LL))(
                           *((_QWORD *)this + x + 19),
                           0LL);
  }
  return (unsigned int)v4;
}
