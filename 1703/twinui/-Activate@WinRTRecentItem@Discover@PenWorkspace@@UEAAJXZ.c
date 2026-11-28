/*
 * XREFs of ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x180373400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$WrapMoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@YA?AV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@01@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@01@@Z @ 0x18036C51C (--$WrapMoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Int.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373120 (Windows--Internal--ComTaskPool--QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::WinRTRecentItem::Activate(PenWorkspace::Discover::WinRTRecentItem *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  wchar_t *cchStringData; // rax
  wchar_t *v6; // rax
  Windows::Internal::TaskApartment v7; // ecx
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > movedArgs; // [rsp+20h] [rbp-71h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > movedAumid; // [rsp+40h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > args; // [rsp+60h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > aumid; // [rsp+78h] [rbp-19h] BYREF
  __int64 v13; // [rsp+90h] [rbp-1h]
  PenWorkspace::Discover::WinRTRecentItem::Activate::__l2::<lambda_9f8455ce09b9fb440569e231a9fac540> apartment; // [rsp+98h] [rbp+7h] BYREF
  __int64 v15; // [rsp+D8h] [rbp+47h]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15 = -2LL;
  aumid._cchStringData = 0LL;
  aumid._cchStringDataCapacity = 0LL;
  v13 = 0LL;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData,
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil>,1,0>);
  v3 = v2;
  if ( v2 >= 0 )
  {
    args._cchStringData = 0LL;
    args._cchStringDataCapacity = 0LL;
    aumid._pszStringData = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&args._cchStringData,
           &this->m_aumid);
    v3 = v4;
    if ( v4 >= 0 )
    {
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&movedAumid._cchStringData,
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&movedArgs._cchStringData,
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&args._cchStringData);
      apartment.movedAumid._cchStringData = movedAumid._cchStringDataCapacity;
      apartment.movedAumid._cchStringDataCapacity = *(_QWORD *)&movedAumid._fCopied;
      cchStringData = (wchar_t *)movedAumid._cchStringData;
      memset(&movedAumid._cchStringData, 0, 24);
      apartment.movedAumid._pszStringData = cchStringData;
      apartment.movedAumid._fCopied = 0;
      LOBYTE(args._pszStringData) = 1;
      apartment.movedArgs._cchStringData = movedArgs._cchStringDataCapacity;
      apartment.movedArgs._cchStringDataCapacity = *(_QWORD *)&movedArgs._fCopied;
      v6 = (wchar_t *)movedArgs._cchStringData;
      memset(&movedArgs._cchStringData, 0, 24);
      apartment.movedArgs._pszStringData = v6;
      apartment.movedArgs._fCopied = 0;
      LOBYTE(movedAumid._pszStringData) = 1;
      Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___(v7, &apartment);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&apartment.movedArgs);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&apartment.movedAumid);
      v3 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&movedArgs._cchStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&movedAumid._cchStringData);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA0u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
        v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&args._cchStringData);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Du,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumid._cchStringData);
  return v3;
}
