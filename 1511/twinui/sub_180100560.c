/*
 * XREFs of sub_180100560 @ 0x180100560
 * Callers:
 *     sub_180098BB0 @ 0x180098BB0 (sub_180098BB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180100728 @ 0x180100728 (sub_180100728.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180100560(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  HRESULT v6; // eax
  void *v7; // rdi
  HRESULT Service; // eax
  int v10; // edx
  int v11; // edx
  __int64 *ppv; // rsi
  HRESULT Instance; // eax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  IUnknown *v17; // [rsp+88h] [rbp+38h] BYREF

  punk[1] = (IUnknown *)-2LL;
  if ( (unsigned __int8)sub_180100728(a2) )
  {
    ppv = (__int64 *)(a1 + 40);
    sub_1800CE624(ppv);
    Instance = CoCreateInstance(&stru_1806A6F08, 0LL, 1u, &stru_1806A9648, (LPVOID *)ppv);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v11 = 71;
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*ppv + 32LL))(*ppv);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*ppv + 24LL))(*ppv);
        v5 = Instance;
        if ( Instance >= 0 )
          return 0LL;
        v11 = 73;
      }
      else
      {
        v11 = 72;
      }
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", Instance);
  }
  else
  {
    punk[0] = 0LL;
    sub_180008184((__int64 *)punk);
    v4 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, (LPVOID *)punk);
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0((int)retaddr, 53, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v4);
    }
    else
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(punk[0], &stru_1805F0370, &stru_1805F0360, &ppvOut);
      v5 = v6;
      if ( v6 < 0 )
      {
        sub_1800E45D0((int)retaddr, 57, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v6);
      }
      else
      {
        v17 = 0LL;
        v7 = ppvOut;
        sub_1800CA7D0((__int64 *)&v17);
        Service = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *))(*(_QWORD *)v7 + 56LL))(v7, 1LL, a2);
        v5 = Service;
        if ( Service < 0 )
        {
          v10 = 61;
        }
        else
        {
          sub_18013625C(a1 + 48);
          Service = IUnknown_QueryService(v17, &stru_1805EF040, &stru_1805EF040, (void **)(a1 + 48));
          v5 = Service;
          if ( Service >= 0 )
          {
            sub_1800CA7D0((__int64 *)&v17);
            sub_180008184((__int64 *)&ppvOut);
            sub_180008184((__int64 *)punk);
            return 0LL;
          }
          v10 = 65;
        }
        sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", Service);
        sub_1800CA7D0((__int64 *)&v17);
      }
      sub_180008184((__int64 *)&ppvOut);
    }
    sub_180008184((__int64 *)punk);
  }
  return v5;
}
