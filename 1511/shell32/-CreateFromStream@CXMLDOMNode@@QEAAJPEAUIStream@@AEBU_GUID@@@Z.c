/*
 * XREFs of ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805D59FC
 * Callers:
 *     ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805D5914 (-CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x1805D597C (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1803810F8 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?Reset@CXMLDOMNode@@IEAAXXZ @ 0x1805A2EFC (-Reset@CXMLDOMNode@@IEAAXXZ.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromStream(struct IUnknown **this, struct IStream *a2, const struct _GUID *a3)
{
  int Instance; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  struct IUnknown **v9; // r14
  BSTR bstrString; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-38h] BYREF
  VARIANTARG v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 *SecuritySet; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+48h] BYREF

  Instance = -2147467259;
  CXMLDOMNode::Reset((CXMLDOMNode *)this);
  if ( a2 )
  {
    SecuritySet = 0LL;
    Instance = CoCreateInstance(a3, 0LL, 0x17u, &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60, (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(*SecuritySet + 504))(SecuritySet, 0LL);
      (*(void (__fastcall **)(__int64 *, _QWORD))(*SecuritySet + 544))(SecuritySet, 0LL);
      bstrString = 0LL;
      Instance = ATL::CComBSTR::Append((const void **)&bstrString, L"ProhibitDTD");
      if ( Instance >= 0 )
      {
        pvarg.vt = 2;
        pvarg.iVal = -1;
        v7 = *SecuritySet;
        v13 = pvarg;
        Instance = (*(__int64 (__fastcall **)(__int64 *, BSTR, VARIANTARG *))(v7 + 640))(SecuritySet, bstrString, &v13);
        if ( Instance >= 0 )
        {
          v8 = 0LL;
          v15 = 0LL;
          if ( SecuritySet
            && ((*(void (__fastcall **)(__int64 *, GUID *, __int64 *))*SecuritySet)(
                  SecuritySet,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v15),
                (v8 = v15) != 0) )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v15 + 40LL))(v15, a2);
            if ( Instance >= 0 )
            {
              v9 = this + 1;
              Instance = -2147467259;
              if ( (*(int (__fastcall **)(__int64 *, struct IUnknown **))(*SecuritySet + 360))(SecuritySet, this + 1) >= 0
                && *v9 )
              {
                Instance = 0;
              }
              ATL::AtlComPtrAssign(this, *v9);
            }
            v8 = v15;
          }
          else
          {
            Instance = -2147467259;
          }
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
      }
      SysFreeString(bstrString);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&SecuritySet);
  }
  return (unsigned int)Instance;
}
