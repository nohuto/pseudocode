/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800072A0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ @ 0x1800013D0 (-Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ.c)
 *     ?Desktop@CPenProcessInfo@@UEBAPEBGXZ @ 0x180002800 (-Desktop@CPenProcessInfo@@UEBAPEBGXZ.c)
 *     ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z @ 0x180007700 (-_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800078A0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x180022F4C (WPP_SF_slSS.c)
 */

__int64 __fastcall CPenProcess::Init(CPenProcessInfo **this, const struct CPenProcessInfo *a2, struct CPenSession *a3)
{
  char *v6; // rbx
  CPenProcessInfo *v7; // rcx
  __int64 (*v8)(void); // rax
  const unsigned __int16 *v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  const unsigned __int16 *v13; // r14
  int v14; // edi
  CPenProcessInfo *v15; // rax
  CPenProcessInfo *v16; // rax
  _WORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r9d
  __int64 v21; // rbx
  __int16 v22; // cx
  _WORD *v23; // rcx
  int v24; // edx
  signed __int64 v25; // r14
  __int16 v26; // ax
  __int64 v28; // rax
  unsigned __int16 *v29; // rdx
  __int64 (__fastcall *v30)(CCtfmonProcessInfo *__hidden, unsigned __int16 *, unsigned int); // rax
  int Path; // eax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-28h] BYREF

  *this = a2;
  if ( !a2 || !a3 )
    return 0LL;
  if ( !*((_DWORD *)a2 + 4) )
    return 0LL;
  v6 = (char *)a2 + 20;
  if ( !*((_WORD *)a2 + 10) )
  {
    v28 = *(_QWORD *)a2;
    v29 = (unsigned __int16 *)((char *)a2 + 20);
    v30 = *(__int64 (__fastcall **)(CCtfmonProcessInfo *__hidden, unsigned __int16 *, unsigned int))(v28 + 88);
    if ( (char *)v30 == (char *)CTabTipProcessInfo::_GetPath )
      Path = CTabTipProcessInfo::_GetPath(a2, v29, 0x105u);
    else
      Path = v30 == CCtfmonProcessInfo::_GetPath ? CCtfmonProcessInfo::_GetPath(a2, v29, 0x105u) : v30(a2, v29, 261u);
    *((_DWORD *)a2 + 4) = Path;
    if ( !Path )
      return 0LL;
  }
  if ( !v6 )
    return 0LL;
  v7 = *this;
  v8 = *(__int64 (**)(void))(*(_QWORD *)*this + 56LL);
  if ( (char *)v8 == (char *)CPenProcessInfo::Desktop )
  {
    v9 = CPenProcessInfo::Desktop(v7);
  }
  else if ( (char *)v8 == (char *)CSystemTabTipProcessInfo::Desktop )
  {
    v9 = CSystemTabTipProcessInfo::Desktop(v7);
  }
  else
  {
    v9 = (const unsigned __int16 *)v8();
  }
  v13 = v9;
  if ( !v9 )
    return 0LL;
  v14 = *((_DWORD *)a3 + 1);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_slSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v11, v12, v14, (__int64)v9, (__int64)v6);
  *(&EventAttributes.nLength + 1) = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  EventAttributes.lpSecurityDescriptor = 0LL;
  v15 = (CPenProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
  this[139] = v15;
  if ( !v15 )
    return 0LL;
  v16 = (CPenProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
  this[140] = v16;
  if ( !v16 )
    return 0LL;
  *((_DWORD *)this + 8) = v14;
  v17 = (_WORD *)this + 18;
  v18 = 260LL;
  v19 = 260LL;
  v20 = 0;
  v21 = v6 - ((char *)this + 36);
  while ( v19 != -2147483386 )
  {
    v22 = *(_WORD *)((char *)v17 + v21);
    if ( !v22 )
      break;
    *v17++ = v22;
    if ( !--v19 )
    {
      --v17;
      v20 = -2147024774;
      break;
    }
  }
  *v17 = 0;
  if ( v20 )
    return 0LL;
  v23 = (_WORD *)this + 279;
  v24 = 0;
  v25 = (char *)v13 - ((char *)this + 558);
  while ( v18 != -2147483386 )
  {
    v26 = *(_WORD *)((char *)v23 + v25);
    if ( !v26 )
      break;
    *v23++ = v26;
    if ( !--v18 )
    {
      --v23;
      v24 = -2147024774;
      break;
    }
  }
  *v23 = 0;
  if ( v24 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      &WPP_88f894d31f3534095e012eec67424306_Traceguids,
      "PENSERVICE_CPenProcess::Init");
  return 1LL;
}
