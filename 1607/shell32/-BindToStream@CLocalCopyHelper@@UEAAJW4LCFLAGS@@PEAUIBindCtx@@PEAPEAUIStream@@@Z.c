/*
 * XREFs of ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1803570B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180357D7C (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180357F04 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 */

__int64 __fastcall CLocalCopyHelper::BindToStream(__int64 a1, __int64 a2, __int64 a3, struct IStream **a4)
{
  int LocalStream; // eax
  HRESULT v6; // ebx
  struct _FILETIME v8; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *(_BYTE *)(a1 + 90) )
    LocalStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)(a1 - 8), 0, a4, &v8);
  else
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1 - 8, a2, a3, a3, a4, &v8);
  v6 = LocalStream;
  if ( LocalStream >= 0 )
  {
    v6 = IStream_Reset(*a4);
    if ( v6 < 0 )
      SafeRelease<IShellItemArray>((__int64 *)a4);
  }
  return (unsigned int)v6;
}
