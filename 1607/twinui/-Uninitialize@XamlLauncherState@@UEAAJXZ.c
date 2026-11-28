/*
 * XREFs of ?Uninitialize@XamlLauncherState@@UEAAJXZ @ 0x1803FEE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::Uninitialize(XamlLauncherState *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 14) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 160LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 14));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 109LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_QWORD *)this + 14) = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 176LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 15));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 115LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 15) = 0LL;
  }
  if ( *((_QWORD *)this + 16) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 192LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 16));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 121LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 16) = 0LL;
  }
  if ( *((_QWORD *)this + 17) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 240LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 17));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 127LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( *((_QWORD *)this + 18) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 256LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 18));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 133LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 19) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 272LL))(
           *((_QWORD *)this + 7),
           *((_QWORD *)this + 19));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 139LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  if ( *((_QWORD *)this + 20) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 176LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 20));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 145LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( *((_QWORD *)this + 21) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 21));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 151LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 21) = 0LL;
  }
  if ( *((_QWORD *)this + 22) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 208LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 22));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 157LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 22) = 0LL;
  }
  if ( *((_QWORD *)this + 23) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 304LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 23));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 163LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 23) = 0LL;
  }
  if ( *((_QWORD *)this + 24) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 256LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 24));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 169LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 24) = 0LL;
  }
  if ( *((_QWORD *)this + 25) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 320LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 25));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 175LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 25) = 0LL;
  }
  if ( *((_QWORD *)this + 26) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 336LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 26));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 181LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 26) = 0LL;
  }
  if ( *((_QWORD *)this + 27) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 352LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 27));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 187LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 27) = 0LL;
  }
  if ( *((_QWORD *)this + 28) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 368LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 28));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 193LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 28) = 0LL;
  }
  if ( *((_QWORD *)this + 29) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 384LL))(
           *((_QWORD *)this + 8),
           *((_QWORD *)this + 29));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 199LL;
      goto LABEL_4;
    }
    *((_QWORD *)this + 29) = 0LL;
  }
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  result = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
