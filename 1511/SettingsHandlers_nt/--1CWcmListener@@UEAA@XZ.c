/*
 * XREFs of ??1CWcmListener@@UEAA@XZ @ 0x180234414
 * Callers:
 *     ??_GCWcmListener@@UEAAPEAXI@Z @ 0x180234750 (--_GCWcmListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x1801162B4 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@0@Z @ 0x18023827C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CWcmListener::~CWcmListener(CWcmListener *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char v5; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &CWcmListener::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  CloseHandle(*((HANDLE *)this + 27));
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)this + 200);
  operator delete(*((void **)this + 25));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
    (char *)this + 184,
    &v5,
    **((_QWORD **)this + 23),
    *((_QWORD *)this + 23));
  operator delete(*((void **)this + 23));
  v2 = (_QWORD **)*((_QWORD *)this + 15);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v3 != *((_QWORD **)this + 15) )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *((_QWORD **)this + 15) );
  }
  operator delete(*((void **)this + 15));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
