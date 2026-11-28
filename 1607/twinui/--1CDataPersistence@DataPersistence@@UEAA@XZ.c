/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180342D58
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x180342E8C (--_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180073D8C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18028C888 (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180342EC4 (-RemoveAll@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStri.c)
 */

void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(DataPersistence::CDataPersistence *this)
{
  char *v1; // rbx
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = (char *)this + 176;
  v3 = *((_QWORD *)this + 24) == 0LL;
  v9 = &v8;
  v4 = 1LL;
  if ( !v3 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)v1 + 1) )
        break;
      v6 = *((_QWORD *)v1 + 2);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = (unsigned int)CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                             (__int64)&v9,
                             (LPVOID *)(v6 + 8 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v1,
    v4);
  CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    v1,
    v7);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 20);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 19);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 18);
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((DataPersistence::CDataPersistence *)((char *)this + 56));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((DataPersistence::CDataPersistence *)((char *)this + 24));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this);
}
