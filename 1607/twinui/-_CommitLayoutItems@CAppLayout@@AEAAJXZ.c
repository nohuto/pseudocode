/*
 * XREFs of ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1800548C0
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x180054A50 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002F110 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180040258 (-ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@.c)
 *     ?SetViewData@CAppLayoutItem@@UEAAXPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180055DE0 (-SetViewData@CAppLayoutItem@@UEAAXPEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x18012D510 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_CommitLayoutItems(CAppLayout *this)
{
  unsigned __int64 v1; // r14
  int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v5; // rax
  __int64 (*v6)(void); // rax
  int v7; // eax
  void (__fastcall *v8)(CAppLayoutItem *, _QWORD, struct tagRECT *); // rax
  void (__fastcall *v9)(CAppLayoutItem *, __int64, struct tagRECT *); // rax
  void (__fastcall *v10)(CAppLayoutItem *__hidden, const struct APPLICATION_VIEW_DATA *); // rax
  CAppLayoutItem *v12[2]; // [rsp+20h] [rbp-50h] BYREF
  struct tagRECT v13; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-30h] BYREF
  struct tagRECT v15; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  for ( i = 0LL; i < v1; ++i )
  {
    if ( v2 < 0 )
      break;
    v5 = *((_QWORD *)this + 12);
    v12[0] = 0LL;
    v2 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>((_QWORD *)(v5 + 8 * i), (__int64 *)v12);
    if ( v2 >= 0 )
    {
      v6 = *(__int64 (**)(void))(*(_QWORD *)v12[0] + 24LL);
      v7 = v6 == CAppLayoutItem::GetType ? CAppLayoutItem::GetType() : v6();
      if ( v7 == 1 || (*(unsigned int (__fastcall **)(CAppLayoutItem *))(*(_QWORD *)v12[0] + 24LL))(v12[0]) == 4 )
      {
        v14 = 0LL;
        v8 = *(void (__fastcall **)(CAppLayoutItem *, _QWORD, struct tagRECT *))(*(_QWORD *)v12[0] + 48LL);
        if ( (char *)v8 == (char *)CAppLayoutItem::GetRect )
          CAppLayoutItem::GetRect(v12[0], 0LL, &v14);
        else
          v8(v12[0], 0LL, &v14);
        v13 = v14;
        v9 = *(void (__fastcall **)(CAppLayoutItem *, __int64, struct tagRECT *))(*(_QWORD *)v12[0] + 96LL);
        if ( (char *)v9 == (char *)CAppLayoutItem::SetRect )
          CAppLayoutItem::SetRect(v12[0], 1LL, &v13);
        else
          v9(v12[0], 1LL, &v13);
        v2 = ImmersiveApplicationLayout::ComputeAppViewData((CAppLayout *)((char *)this + 56), &v13, &v13, &v15);
        if ( v2 >= 0 )
        {
          v10 = *(void (__fastcall **)(CAppLayoutItem *__hidden, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v12[0] + 112LL);
          if ( v10 == CAppLayoutItem::SetViewData )
            CAppLayoutItem::SetViewData(v12[0], (const struct APPLICATION_VIEW_DATA *)&v15);
          else
            v10(v12[0], (const struct APPLICATION_VIEW_DATA *)&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  }
  return (unsigned int)v2;
}
