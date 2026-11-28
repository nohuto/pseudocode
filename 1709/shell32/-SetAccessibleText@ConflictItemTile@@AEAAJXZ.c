/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802A5DF4
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802A4240 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z @ 0x1802A61C0 (-SetSubText@ConflictItemTile@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180196144 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  struct DirectUI::Value *String; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // eax
  DirectUI::Value *v17; // [rsp+20h] [rbp-30h] BYREF
  DirectUI::Value *v18; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v19[3]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v18 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v18);
  if ( !v4 )
  {
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  memset(v19, 0, sizeof(v19));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v19,
         v4,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = StrToID(L"idTileSubText");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    if ( v8 )
    {
      v9 = *(_QWORD *)v8;
      v17 = 0LL;
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(v9 + 24))(v8, &v17);
      if ( v10 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                v19,
                (__int64)L"\n",
                1uLL);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62B,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v19, v10);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62C,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v12);
      }
      CValuePtr::Release(&v17);
    }
    String = DirectUI::Value::CreateString(v19[0], 0LL);
    v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
    v15 = DirectUI::Element::SetValue(this, v14, 1, String);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x631,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v15);
    if ( String )
      DirectUI::Value::Release(String);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x622,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
LABEL_17:
  CValuePtr::Release(&v18);
  return v6;
}
