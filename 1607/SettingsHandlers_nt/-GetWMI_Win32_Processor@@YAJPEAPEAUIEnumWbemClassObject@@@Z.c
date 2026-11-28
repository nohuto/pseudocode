/*
 * XREFs of ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x1801CE2AC
 * Callers:
 *     ?GetNumProcessorsFromWMI@@YAJPEAK@Z @ 0x1801CD6BC (-GetNumProcessorsFromWMI@@YAJPEAK@Z.c)
 *     ?GetProcessorSpeed@@YAJPEAGI@Z @ 0x1801CD860 (-GetProcessorSpeed@@YAJPEAGI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetWMI_Win32_Processor(struct IEnumWbemClassObject **a1)
{
  HRESULT v2; // ebx
  OLECHAR *v3; // rsi
  OLECHAR *v4; // rbp
  BSTR v5; // rax
  OLECHAR *v6; // rdi
  __int64 v8; // [rsp+80h] [rbp+8h] BYREF
  IUnknown *pProxy; // [rsp+88h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+90h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(&CLSID_WbemLocator, 0LL, 1u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, &v10);
  if ( v2 >= 0 )
  {
    v2 = -2147024882;
    v3 = SysAllocString(L"root\\cimv2");
    if ( v3 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)v10 + 24LL))(
             v10,
             v3,
             0LL,
             0LL,
             0LL,
             0,
             0LL,
             0LL,
             &pProxy);
      if ( v2 >= 0 )
      {
        v2 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
        if ( v2 >= 0 )
        {
          v2 = -2147024882;
          v4 = SysAllocString(L"WQL");
          v5 = SysAllocString(L"select MaxClockSpeed from Win32_Processor");
          v6 = v5;
          if ( v4 )
          {
            if ( v5 )
            {
              v8 = 0LL;
              v2 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *, BSTR, __int64, _QWORD, __int64 *))pProxy->__vftable[6].Release)(
                     pProxy,
                     v4,
                     v5,
                     48LL,
                     0LL,
                     &v8);
              if ( v2 >= 0 )
              {
                v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IEnumWbemClassObject **))v8)(
                       v8,
                       &GUID_027947e1_d731_11ce_a357_000000000001,
                       a1);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
            }
          }
          SysFreeString(v6);
          SysFreeString(v4);
        }
        ((void (__fastcall *)(IUnknown *))pProxy->Release)(pProxy);
      }
      SysFreeString(v3);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v2;
}
