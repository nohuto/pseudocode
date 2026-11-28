/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x18051A170
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x18051A170 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x18051A5D0 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18051999C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x18051A170 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rbx
  int v11; // edi
  bool v12; // bl
  __int64 v13; // rbx
  struct IUIAutomationElement *v14; // rax
  bool i; // [rsp+30h] [rbp-38h]
  unsigned int v17; // [rsp+34h] [rbp-34h] BYREF
  struct IUIAutomationElement *v18; // [rsp+38h] [rbp-30h] BYREF
  struct ISoftLandingQueryEntry *v19; // [rsp+40h] [rbp-28h] BYREF
  struct IUIAutomationElement *v20; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v20 = 0LL;
  v19 = 0LL;
  *a6 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a4->lpVtbl->GetCount)(a4, &v17) < 0
    || a5 >= v17
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19),
        ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))a4->lpVtbl->GetAt)(
          a4,
          a5,
          &GUID_7b4355d9_c41b_4887_8b6a_a259bebf482b,
          &v19) < 0)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v19 + 24LL))(v19)
    || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v19 + 32LL))(v19) )
  {
    v9 = -2147024809;
  }
  else
  {
    v22[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))a2->lpVtbl->get_ControlViewWalker)(a2, v22);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v18 = 0LL;
      v10 = v22[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_QWORD *)v10 + 32LL))(
             v10,
             a3,
             &v18);
      if ( v9 >= 0 )
      {
        v11 = -2147319765;
        v12 = a5 == v17 - 1;
        for ( i = v12; ; v12 = i )
        {
          if ( !v18 )
            goto LABEL_18;
          if ( ElementIsValid(v19, v18) )
          {
            if ( v12 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v20, (__int64 *)&v18);
LABEL_17:
              v14 = v20;
              v11 = 0;
              v20 = 0LL;
              *a6 = v14;
LABEL_18:
              v9 = v11;
              goto LABEL_19;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v18, a4, a5 + 1, &v20) >= 0 )
              goto LABEL_17;
          }
          v21 = 0LL;
          v13 = v22[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          v9 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 v18,
                 &v21);
          if ( v9 < 0 )
            break;
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v18, &v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v9;
}
