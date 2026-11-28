/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18010F6AC
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18010D1F8 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_IsSameCLSIDAsCurrent(
        CDUIViewFrame *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  GUID v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v8 = GUID_NULL;
  if ( (int)IUnknown_GetClassID(a2, &v8) >= 0 )
  {
    v5 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v5 = *(_QWORD *)v8.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 )
    {
      v6 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&a3->Data1;
      if ( !v6 )
        v6 = *(_QWORD *)v8.Data4 - *(_QWORD *)a3->Data4;
      if ( !v6 )
        return 1;
    }
  }
  return v4;
}
