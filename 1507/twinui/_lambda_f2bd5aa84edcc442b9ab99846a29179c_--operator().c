/*
 * XREFs of _lambda_f2bd5aa84edcc442b9ab99846a29179c_::operator() @ 0x18009E6E8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f2bd5aa84edcc442b9ab99846a29179c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18009E640 (-Run@-$CTaskWrapper@V_lambda_f2bd5aa84edcc442b9ab99846a29179c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x18009E820 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall lambda_f2bd5aa84edcc442b9ab99846a29179c_::operator()(__int64 a1)
{
  CGITCallbackArray *v1; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rdi
  int Count; // eax
  unsigned int *v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rax
  CEnumerableObjectCollection *v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-28h] BYREF
  CEnumerableObjectCollection **v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  CEnumerableObjectCollection **v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = *(CEnumerableObjectCollection **)a1;
  v1 = v9;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v10 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v1, &v10);
  else
    Count = v3(v1, &v10);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count);
  v11 = 0;
  v12 = 0LL;
  v13 = &v9;
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(&v11);
  v5 = &v14;
  v15 = 0LL;
  v14 = v10;
  v16 = &v9;
  while ( 1 )
  {
    ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(v5);
    if ( v11 == v14 && v13 == v16 )
      break;
    v6 = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
    v7 = *v6;
    if ( *(_BYTE *)(a1 + 12) )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v7 + 24))(v6, *(unsigned int *)(a1 + 8));
    else
      (*(void (__fastcall **)(__int64 *, _QWORD))(v7 + 32))(v6, *(unsigned int *)(a1 + 8));
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    ++v11;
    v5 = (unsigned int *)&v11;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
