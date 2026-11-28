/*
 * XREFs of ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x180209C6C
 * Callers:
 *     GetNumProcessorsFromWMI @ 0x180209E90 (GetNumProcessorsFromWMI.c)
 *     GetProcessorSpeed @ 0x18020A054 (GetProcessorSpeed.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 *     CoSetProxyBlanket_0 @ 0x18000EBE0 (CoSetProxyBlanket_0.c)
 */

__int64 __fastcall GetWMI_Win32_Processor(struct IEnumWbemClassObject **a1)
{
  HRESULT v2; // esi
  OLECHAR *v3; // r14
  OLECHAR *v4; // r15
  BSTR v5; // rax
  OLECHAR *v6; // rbp
  __int64 v8; // [rsp+90h] [rbp+8h] BYREF
  IUnknown *pProxy; // [rsp+98h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+A0h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance_0(&CLSID_WbemLocator, 0LL, 1u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, &v10);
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
        v2 = CoSetProxyBlanket_0(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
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
