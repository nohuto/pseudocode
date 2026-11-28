/*
 * XREFs of ??1CAssocHandler@@EEAA@XZ @ 0x18003909C
 * Callers:
 *     ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180038D70 (--_ECAssocHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CAssocHandler::~CAssocHandler(CAssocHandler *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rsi

  *(_QWORD *)this = &CAssocHandler::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandler::`vftable'{for `IAssocHandler'};
  *((_QWORD *)this + 3) = &CAssocHandler::`vftable'{for `IAssocHandlerWithCompanyName'};
  *((_QWORD *)this + 4) = &CAssocHandler::`vftable'{for `IAssocHandlerPromptCount'};
  *((_QWORD *)this + 5) = &CAssocHandler::`vftable'{for `IAssocHandlerMakeDefault'};
  *((_QWORD *)this + 6) = &CAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_QWORD *)this + 7) = &CAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_QWORD *)this + 8) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo'};
  CoTaskMemFree(*((LPVOID *)this + 22));
  CoTaskMemFree(*((LPVOID *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v3 = (void *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v5 = (void *)*((_QWORD *)this + 12);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v7 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
}
