/*
 * XREFs of ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x18052F6E0
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180531664 (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x18052508C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::AddTempAppVisualsToLayoutOperation(
        WindowArrangementView *this,
        struct IAppLayoutOperationBuilder *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v22; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF

  v22 = 0LL;
  v4 = FindObjectInListAndCallCreator(this, &CLSID_TempAppVisualArray, &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd, &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E9,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_24;
  }
  v20 = 0LL;
  v6 = *((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v20);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 48LL))(v22, v20);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 1518LL;
      goto LABEL_7;
    }
    v9 = *((_QWORD *)this + 9);
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 104LL))(v9, &v19);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1522LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v10);
LABEL_21:
      v16 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_23;
    }
    v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 48LL))(v22, v19);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 1523LL;
      goto LABEL_12;
    }
    v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
    v23 = 0LL;
    v13 = (**v12)(v12, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, &v23);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v23);
      v5 = v13;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(struct IAppLayoutOperationBuilder *, void *))(*(_QWORD *)a2 + 32LL))(a2, v22);
        v5 = 0;
LABEL_19:
        v15 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_21;
      }
      v14 = 1528LL;
    }
    else
    {
      v14 = 1527LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_19;
  }
  v8 = 1517LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v7);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_24:
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v5;
}
