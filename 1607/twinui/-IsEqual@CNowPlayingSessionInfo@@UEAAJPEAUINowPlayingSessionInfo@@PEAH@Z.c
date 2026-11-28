/*
 * XREFs of ?IsEqual@CNowPlayingSessionInfo@@UEAAJPEAUINowPlayingSessionInfo@@PEAH@Z @ 0x1805B33D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

__int64 __fastcall CNowPlayingSessionInfo::IsEqual(
        CNowPlayingSessionInfo *this,
        struct INowPlayingSessionInfo *a2,
        int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v14; // [rsp+78h] [rbp+28h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  lpString1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    *a3 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v7 = *(_QWORD *)a2;
    v11 = -1LL;
    v12 = -1LL;
    v8 = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *, int *, LPCWCH *))(v7 + 24))(
           a2,
           &v15,
           &v14,
           &lpString1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( v15 == *((_QWORD *)this + 8)
        && v14 == *((_DWORD *)this + 18)
        && CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 5), -1, 1) == 2 )
      {
        *a3 = 1;
      }
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"avcore\\npsm\\lib\\sessioninfo.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_5d4d2d5a70bf3e121392402a9377f158_Traceguids);
    }
    v6 = -2147467261;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v6;
}
