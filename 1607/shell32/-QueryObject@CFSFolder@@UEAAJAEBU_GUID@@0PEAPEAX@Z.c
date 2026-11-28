/*
 * XREFs of ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180172160
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768 (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 */

__int64 __fastcall CFSFolder::QueryObject(
        CFSFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct ICachedPrivateProfile **a4)
{
  __int64 v6; // rax
  CFSFolder *v8; // rbx
  __int64 v9; // rax

  v6 = *(_QWORD *)&OID_PrivateProfile.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&OID_PrivateProfile.Data1 == *(_QWORD *)&a2->Data1 )
    v6 = *(_QWORD *)OID_PrivateProfile.Data4 - *(_QWORD *)a2->Data4;
  if ( v6 )
    return 2147500037LL;
  v8 = (CFSFolder *)((char *)this - 160);
  if ( !(unsigned int)CFSFolder::_ShouldCheckDesktopIni((CFSFolder *)((char *)this - 160)) )
    return 2147500037LL;
  v9 = *(_QWORD *)&IID_ICachedPrivateProfile.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&IID_ICachedPrivateProfile.Data1 == *(_QWORD *)&a3->Data1 )
    v9 = *(_QWORD *)IID_ICachedPrivateProfile.Data4 - *(_QWORD *)a3->Data4;
  if ( v9 )
    return 2147500034LL;
  else
    return CFSFolder::_GetDesktopIni(v8, a4);
}
