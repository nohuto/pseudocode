/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800061A0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001620 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Desktop@CPenProcessInfo@@UEBAPEBGXZ @ 0x180002330 (-Desktop@CPenProcessInfo@@UEBAPEBGXZ.c)
 *     ?Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ @ 0x180002540 (-Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800065B4 (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x18001991C (WPP_SF_slSS.c)
 */

const unsigned __int16 *__fastcall CPenProcess::Init(
        CSystemTabTipProcessInfo **this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3)
{
  const unsigned __int16 *result; // rax
  __int64 v6; // rbx
  CSystemTabTipProcessInfo *v7; // rcx
  const unsigned __int16 *(__fastcall *v8)(CPenProcessInfo *); // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  const unsigned __int16 *v12; // r14
  int v13; // edi
  CSystemTabTipProcessInfo *v14; // rax
  CSystemTabTipProcessInfo *v15; // rax
  _WORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // r9d
  __int64 v20; // rbx
  __int16 v21; // cx
  _WORD *v22; // rcx
  int v23; // edx
  signed __int64 v24; // r14
  __int16 v25; // ax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-28h] BYREF

  *this = a2;
  if ( !a2 || !a3 )
    return 0LL;
  result = CPenProcessInfo::Path(a2);
  v6 = (__int64)result;
  if ( result )
  {
    v7 = *this;
    v8 = *(const unsigned __int16 *(__fastcall **)(CPenProcessInfo *))(*(_QWORD *)*this + 56LL);
    if ( v8 == CSystemTabTipProcessInfo::Desktop )
      result = CSystemTabTipProcessInfo::Desktop(v7);
    else
      result = v8 == CPenProcessInfo::Desktop
             ? CPenProcessInfo::Desktop(v7)
             : (const unsigned __int16 *)((__int64 (*)(void))v8)();
    v12 = result;
    if ( result )
    {
      v13 = *((_DWORD *)a3 + 1);
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_slSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v11, v13, (__int64)result, v6);
      }
      *(&EventAttributes.nLength + 1) = 0;
      *(&EventAttributes.bInheritHandle + 1) = 0;
      EventAttributes.nLength = 24;
      EventAttributes.bInheritHandle = 1;
      EventAttributes.lpSecurityDescriptor = 0LL;
      v14 = (CSystemTabTipProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
      this[139] = v14;
      if ( !v14 )
        return 0LL;
      v15 = (CSystemTabTipProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
      this[140] = v15;
      if ( !v15 )
        return 0LL;
      *((_DWORD *)this + 8) = v13;
      v16 = (_WORD *)this + 18;
      v17 = 260LL;
      v18 = 260LL;
      v19 = 0;
      v20 = v6 - ((_QWORD)this + 36);
      while ( v18 != -2147483386 )
      {
        v21 = *(_WORD *)((char *)v16 + v20);
        if ( !v21 )
          break;
        *v16++ = v21;
        if ( !--v18 )
        {
          --v16;
          v19 = -2147024774;
          break;
        }
      }
      *v16 = 0;
      if ( v19 )
        return 0LL;
      v22 = (_WORD *)this + 279;
      v23 = 0;
      v24 = (char *)v12 - ((char *)this + 558);
      while ( v17 != -2147483386 )
      {
        v25 = *(_WORD *)((char *)v22 + v24);
        if ( !v25 )
          break;
        *v22++ = v25;
        if ( !--v17 )
        {
          --v22;
          v23 = -2147024774;
          break;
        }
      }
      *v22 = 0;
      if ( v23 )
      {
        return 0LL;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            11LL,
            &WPP_88f894d31f3534095e012eec67424306_Traceguids,
            "PENSERVICE_CPenProcess::Init");
        }
        return (const unsigned __int16 *)1;
      }
    }
  }
  return result;
}
