/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x180146868
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1801462F4 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x180146480 (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, char *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  int PidlName; // ebx
  bool v7; // zf
  __int64 v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+44h] [rbp-24h] BYREF

  while ( 1 )
  {
    v4 = *((_QWORD *)this + 7);
    v13 = 0;
    v5 = 0;
    PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &pv, &v13);
    if ( PidlName )
      goto LABEL_12;
    PidlName = CACLIShellFolder::_GetPidlName((struct IShellFolder **)this, (const struct _ITEMID_CHILD *)pv, a2);
    if ( PidlName < 0 )
      goto LABEL_15;
    PidlName = 0;
    v7 = (*((_BYTE *)this + 628) & 0x30) == 0;
    v11 = pv;
    if ( !v7 )
    {
      v8 = *((_QWORD *)this + 8);
      v12 = 1879048192;
      PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v8 + 72LL))(
                   v8,
                   1LL,
                   &v11,
                   &v12);
      if ( PidlName >= 0 )
      {
        if ( (v12 & 0x50000000) == 0 )
        {
          PidlName = -2147467259;
LABEL_15:
          v5 = 1;
          goto LABEL_9;
        }
        if ( (*((_BYTE *)this + 628) & 0x20) != 0 && (v12 & 0x20000000) == 0 )
          PidlName = -2147467259;
      }
    }
    if ( PidlName < 0 )
      goto LABEL_15;
LABEL_9:
    CoTaskMemFree(pv);
    if ( !v5 )
    {
      if ( !PidlName )
        return (unsigned int)PidlName;
LABEL_12:
      if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
        return (unsigned int)PidlName;
    }
  }
}
