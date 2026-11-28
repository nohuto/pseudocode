/*
 * XREFs of ?Unadvise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJK@Z @ 0x18043F0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Unadvise(
        __int64 a1,
        int a2)
{
  __int64 *v2; // r8
  _QWORD *v3; // r9
  __int64 *v4; // r9
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx

  v2 = (__int64 *)(a1 + 8);
  if ( a2 )
  {
    v4 = (__int64 *)(a1 + 8);
    if ( *(int *)(a1 + 16) >= 2 )
      v4 = (__int64 *)*v2;
    v3 = (_QWORD *)v4[a2 - 1];
  }
  else
  {
    v3 = 0LL;
  }
  if ( a2 && (v6 = *(_DWORD *)(a1 + 16)) != 0 && (v7 = (unsigned int)(a2 - 1), (unsigned int)v7 < v6) )
  {
    v5 = 1;
    if ( v6 == 1 )
    {
      *((_DWORD *)v2 + 2) = 0;
    }
    else
    {
      if ( v6 >= 2 )
        v2 = (__int64 *)*v2;
      v2[v7] = 0LL;
    }
  }
  else
  {
    v5 = 0;
  }
  v8 = v5 == 0 ? 0x80040200 : 0;
  if ( v5 && v3 )
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*v3 + 16LL))(v3, *v3, v2);
  return v8;
}
