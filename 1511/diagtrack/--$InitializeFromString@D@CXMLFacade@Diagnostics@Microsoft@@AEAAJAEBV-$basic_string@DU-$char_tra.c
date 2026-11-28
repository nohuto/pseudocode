/*
 * XREFs of ??$InitializeFromString@D@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18002A56C
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002A760 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x18008C894 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::InitializeFromString<char>(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  unsigned __int64 v6; // rax
  unsigned int v7; // r12d
  LPSTREAM v8; // rbx
  IStream_vtbl *v9; // rsi
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  HRESULT XmlReader; // eax
  unsigned __int32 v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  wil *v23; // rcx
  __int64 result; // rax
  int ppvObject; // [rsp+20h] [rbp-28h]
  void *ppvObjecta[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v28; // [rsp+60h] [rbp+18h] BYREF
  LPSTREAM ppstm; // [rsp+68h] [rbp+20h] BYREF

  ppvObjecta[1] = (void *)-2LL;
  try
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
    v4 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x77,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v4,
        (int)ppvObjecta[0]);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
      result = v5;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 16);
      if ( v6 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7B,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)0x80070216LL,
          (int)ppvObjecta[0]);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
        result = 2147942934LL;
      }
      else if ( (int)v6 + 1 < (unsigned int)v6 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7C,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)0x80070216LL,
          (int)ppvObjecta[0]);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
        result = 2147942934LL;
      }
      else
      {
        v7 = v6 + 1;
        v28 = 0;
        v8 = ppstm;
        v9 = ppstm->__vftable;
        v10 = std::string::c_str(a2);
        v11 = ((__int64 (__fastcall *)(LPSTREAM, __int64, _QWORD, unsigned int *))v9->Write)(v8, v10, v7, &v28);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x80,
            (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v11,
            (int)ppvObjecta[0]);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
          result = v12;
        }
        else
        {
          v13 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))ppstm->Seek)(ppstm, 0LL, 0LL, 0LL);
          v14 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x85,
              (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v13,
              (int)ppvObjecta[0]);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
            result = v14;
          }
          else
          {
            ppvObjecta[0] = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
            XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObjecta, 0LL);
            v16 = XmlReader;
            if ( XmlReader < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x89,
                (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)XmlReader,
                (int)ppvObjecta[0]);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
              result = v16;
            }
            else
            {
              v17 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObjecta[0] + 40LL))(ppvObjecta[0], 2LL);
              v18 = v17;
              if ( v17 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x8A,
                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                  (const char *)(unsigned int)v17,
                  (int)ppvObjecta[0]);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                result = v18;
              }
              else
              {
                v19 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObjecta[0] + 40LL))(
                        ppvObjecta[0],
                        1LL,
                        2LL);
                v20 = v19;
                if ( v19 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x8B,
                    (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                    (const char *)(unsigned int)v19,
                    (int)ppvObjecta[0]);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                  result = v20;
                }
                else
                {
                  v21 = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObjecta[0] + 24LL))(
                          ppvObjecta[0],
                          ppstm);
                  v22 = v21;
                  if ( v21 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x8C,
                      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                      (const char *)(unsigned int)v21,
                      (int)ppvObjecta[0]);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                    result = v22;
                  }
                  else
                  {
                    std::wstring::assign((void *)(a1 + 24), L"<string>");
                    Microsoft::WRL::ComPtr<IStream>::operator=(a1 + 8, &ppstm);
                    Microsoft::WRL::ComPtr<IStream>::operator=(a1, ppvObjecta);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)ppvObjecta);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
                    result = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v28,
      ppvObject);
    return v28;
  }
  return result;
}
