/*
 * XREFs of ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B530
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180106F70 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ @ 0x18008A1D0 (-RefreshCollection@CApplicationViewManager@@UEAAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::GetViewsByZOrder(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int Instance; // eax
  unsigned int v5; // edi
  HRESULT (__fastcall *v6)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  CEnumerableObjectCollection *v8; // rcx
  void (*v9)(void); // rax
  __int64 v11; // rdx
  LPARAM lParam[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char *v14; // [rsp+78h] [rbp+38h] BYREF
  CEnumerableObjectCollection *v15; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+48h]

  *a2 = 0LL;
  v15 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((int)this, (const struct _GUID *)a2, (void **)&v15);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)Instance,
      -2);
    goto LABEL_8;
  }
  v16 = this + 43;
  AcquireSRWLockShared(this + 43);
  LODWORD(v14) = 0;
  lParam[0] = (LPARAM)&v14;
  lParam[1] = (LPARAM)&this[-13];
  lParam[2] = (LPARAM)&v15;
  EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_bd48affc2ca6380320db058c9e7176a6_>, (LPARAM)lParam);
  v5 = (unsigned int)v14;
  if ( (int)v14 < 0 )
  {
    v11 = 191LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v5,
      -2);
    goto LABEL_6;
  }
  CApplicationViewManager::RefreshCollection((CApplicationViewManager *)this);
  v6 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v15;
  if ( v6 == CEnumerableObjectCollection::QueryInterface )
    Interface = CEnumerableObjectCollection::QueryInterface(
                  v15,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)a2);
  else
    Interface = v6(v15, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
  v5 = Interface;
  if ( Interface < 0 )
  {
    v11 = 197LL;
    goto LABEL_17;
  }
LABEL_6:
  if ( this != (RTL_SRWLOCK *)-344LL )
    ReleaseSRWLockShared(this + 43);
LABEL_8:
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)CEnumerableObjectCollection::Release )
      CEnumerableObjectCollection::Release(v8);
    else
      v9();
  }
  return v5;
}
