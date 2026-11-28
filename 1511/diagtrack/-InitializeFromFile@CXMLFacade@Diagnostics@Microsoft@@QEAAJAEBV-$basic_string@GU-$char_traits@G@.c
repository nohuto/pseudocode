/*
 * XREFs of ?InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800118D0
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002A760 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::InitializeFromFile(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  wil *v15; // rcx
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvObject; // [rsp+60h] [rbp+18h] BYREF
  IStream *ppstm; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
    v4 = (const WCHAR *)std::wstring::c_str(a2);
    v5 = SHCreateStreamOnFileW(v4, 0, &ppstm);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3C,
        (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v5,
        -2);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
      result = v6;
    }
    else
    {
      ppvObject = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
      v7 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x40,
          (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v7,
          -2);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
        result = v8;
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x41,
            (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v9,
            -2);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
          result = v10;
        }
        else
        {
          v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 2LL);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x42,
              (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v11,
              -2);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
            result = v12;
          }
          else
          {
            v13 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
            v14 = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x43,
                (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v13,
                -2);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
              result = v14;
            }
            else
            {
              std::wstring::operator=(a1 + 24, a2);
              Microsoft::WRL::ComPtr<IStream>::operator=(a1 + 8, &ppstm);
              Microsoft::WRL::ComPtr<IStream>::operator=(a1, &ppvObject);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvObject);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppstm);
              result = 0LL;
            }
          }
        }
      }
    }
  }
  catch ( ... )
  {
    LODWORD(ppvObject) = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)ppvObject,
      v17);
    return (unsigned int)ppvObject;
  }
  return result;
}
