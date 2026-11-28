/*
 * XREFs of ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802D28A4
 * Callers:
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802D4300 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     SetDefaultShellPath @ 0x1800D59B8 (SetDefaultShellPath.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D6AE0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800D6D30 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CShellUrl::AsyncParse(CShellUrl *this, struct CAsyncParseInitData *a2)
{
  UINT v4; // eax
  unsigned int v5; // edx

  SetDefaultShellPath((__int64)this);
  *((_DWORD *)this + 24) = CShellUrl::ParseFromOutsideSource(this, *((char **)a2 + 1), *((_DWORD *)a2 + 6));
  v4 = RegisterWindowMessageA("AC_ParseComplete");
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !PostMessageW(*(HWND *)a2, v4, (WPARAM)this, 0LL) )
      CShellUrl::Release(this, v5);
  }
}
