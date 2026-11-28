/*
 * XREFs of ?ValidateXML@LauncherDataLayerPersistance@@YAJPEAGPEBG@Z @ 0x1805911E8
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x1800D1484 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180008A98 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x18059100C (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 */

__int64 __fastcall LauncherDataLayerPersistance::ValidateXML(
        LauncherDataLayerPersistance *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT Instance; // r14d
  OLECHAR *v5; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-49h] BYREF
  struct IDispatch *v8; // [rsp+38h] [rbp-41h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-39h] BYREF
  struct IDispatch *v10; // [rsp+60h] [rbp-19h] BYREF
  VARIANTARG v11; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG v12; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 *v13; // [rsp+E8h] [rbp+6Fh] BYREF
  LPVOID v14; // [rsp+F0h] [rbp+77h] BYREF
  __int64 ppv; // [rsp+F8h] [rbp+7Fh] BYREF

  v13 = a2;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &GUID_88d96a05_f192_11d4_a65f_0040963251e5,
               0LL,
               3u,
               &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v5 = SysAllocString(
           L"<?xml version=\"1.0\"?><xsd:schema xmlns:xsd=\"http://www.w3.org/2001/XMLSchema\"><xsd:simpleType name=\"size"
            "Type\">   <xsd:restriction base=\"xsd:string\">     <xsd:enumeration value=\"square70x70\"/>     <xsd:enumer"
            "ation value=\"square150x150\"/>     <xsd:enumeration value=\"wide310x150\"/>     <xsd:enumeration value=\"sq"
            "uare310x310\"/>   </xsd:restriction> </xsd:simpleType> <xsd:complexType name=\"tileType\">   <xsd:attribute "
            "name=\"AppID\" type=\"xsd:string\" use=\"required\"/>   <xsd:attribute name=\"FencePost\" type=\"xsd:integer"
            "\"/>   <xsd:attribute name=\"size\" type=\"sizeType\" use=\"required\"/> </xsd:complexType> <xsd:complexType"
            " name=\"groupType\">   <xsd:sequence>     <xsd:element name=\"tile\" type=\"tileType\" minOccurs=\"1\" maxOc"
            "curs=\"unbounded\"/>   </xsd:sequence>   <xsd:attribute name=\"name\" type=\"xsd:string\"/> </xsd:complexTyp"
            "e> <xsd:complexType name=\"startViewType\">   <xsd:sequence>     <xsd:element name=\"group\" type=\"groupTyp"
            "e\" minOccurs=\"0\" maxOccurs=\"unbounded\"/>   </xsd:sequence>   <xsd:attribute name=\"name\" type=\"xsd:st"
            "ring\" use=\"required\" fixed=\"Start\"/> </xsd:complexType> <xsd:element name=\"launcher\">   <xsd:complexT"
            "ype>     <xsd:sequence>       <xsd:element name=\"view\" type=\"startViewType\"/>     </xsd:sequence>     <x"
            "sd:attribute name=\"version\" type=\"xsd:integer\" use=\"required\"/>     <xsd:attribute name=\"SID\" type=\""
            "xsd:string\" use=\"optional\"/>   </xsd:complexType> </xsd:element> </xsd:schema>");
    if ( v5 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, unsigned __int16 **))(**(_QWORD **)SecuritySet + 520LL))(
                   *(_QWORD *)SecuritySet,
                   v5,
                   &v13);
      if ( Instance >= 0 )
      {
        if ( (_WORD)v13 == 0xFFFF )
        {
          ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v8, *(__int64 *)SecuritySet);
          if ( v8 )
          {
            ATL::CComVariant::CComVariant((ATL::CComVariant *)&v11, v8);
            ppv = 0LL;
            Instance = CoCreateInstance(
                         &GUID_88d96a07_f192_11d4_a65f_0040963251e5,
                         0LL,
                         1u,
                         &GUID_373984c8_b845_449b_91e7_45ac83036ade,
                         (LPVOID *)&ppv);
            if ( Instance >= 0 )
            {
              pvarg = v11;
              Instance = (*(__int64 (__fastcall **)(__int64, const WCHAR *, VARIANTARG *))(*(_QWORD *)ppv + 56LL))(
                           ppv,
                           &pvParam,
                           &pvarg);
              if ( Instance >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v10, ppv);
                if ( v10 )
                {
                  ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v10);
                  v14 = 0LL;
                  Instance = CoCreateInstance(
                               &GUID_88d96a05_f192_11d4_a65f_0040963251e5,
                               0LL,
                               3u,
                               &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60,
                               &v14);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 504LL))(v14, 0LL);
                    if ( Instance >= 0 )
                    {
                      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v14 + 544LL))(v14, 0xFFFFLL);
                      if ( Instance >= 0 )
                      {
                        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 560LL))(v14, 0LL);
                        if ( Instance >= 0 )
                        {
                          v12 = pvarg;
                          Instance = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *))(*(_QWORD *)v14 + 624LL))(
                                       v14,
                                       &v12);
                          if ( Instance >= 0 )
                          {
                            Instance = (*(__int64 (__fastcall **)(LPVOID, LauncherDataLayerPersistance *, unsigned __int16 **))(*(_QWORD *)v14 + 520LL))(
                                         v14,
                                         this,
                                         &v13);
                            if ( Instance >= 0 )
                              Instance = (_WORD)v13 != 0xFFFF ? 0x80004004 : 0;
                          }
                        }
                      }
                    }
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
                  if ( pvarg.vt == 4095 )
                    pvarg.vt = 8;
                  VariantClear(&pvarg);
                }
                else
                {
                  Instance = -2147467262;
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
              }
            }
            if ( ppv )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( v11.vt == 4095 )
              v11.vt = 8;
            VariantClear(&v11);
          }
          else
          {
            Instance = -2147467262;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
        }
        else
        {
          Instance = -2147467259;
        }
      }
    }
    else
    {
      Instance = -2147024882;
    }
    SysFreeString(v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
