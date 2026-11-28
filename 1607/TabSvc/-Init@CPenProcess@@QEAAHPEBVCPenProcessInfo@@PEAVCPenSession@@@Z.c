/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180003FB0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001700 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Desktop@CPenProcessInfo@@UEBAPEBGXZ @ 0x1800024B0 (-Desktop@CPenProcessInfo@@UEBAPEBGXZ.c)
 *     ?Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ @ 0x1800026D0 (-Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ.c)
 *     StringCopyWorkerW @ 0x180004150 (StringCopyWorkerW.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800043CC (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x180019A2C (WPP_SF_slSS.c)
 */

const unsigned __int16 *__fastcall CPenProcess::Init(
        CPenProcess *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3)
{
  const unsigned __int16 *result; // rax
  const wchar_t *v6; // rsi
  CSystemTabTipProcessInfo *v7; // rcx
  const unsigned __int16 *(__fastcall *v8)(CPenProcessInfo *); // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  const wchar_t *v12; // rbp
  int v13; // edi
  HANDLE v14; // rax
  HANDLE v15; // rax
  size_t *v16; // r8
  size_t *v17; // r8
  size_t v18; // [rsp+20h] [rbp-48h]
  size_t v19; // [rsp+20h] [rbp-48h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = a2;
  if ( !a2 || !a3 )
    return 0LL;
  result = CPenProcessInfo::Path(a2);
  v6 = result;
  if ( result )
  {
    v7 = *(CSystemTabTipProcessInfo **)this;
    v8 = *(const unsigned __int16 *(__fastcall **)(CPenProcessInfo *))(**(_QWORD **)this + 56LL);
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
        WPP_SF_slSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v11, v13, (__int64)result, (__int64)v6);
      }
      *(&EventAttributes.nLength + 1) = 0;
      *(&EventAttributes.bInheritHandle + 1) = 0;
      EventAttributes.nLength = 24;
      EventAttributes.bInheritHandle = 1;
      EventAttributes.lpSecurityDescriptor = 0LL;
      v14 = CreateEventW(&EventAttributes, 0, 0, 0LL);
      *((_QWORD *)this + 139) = v14;
      if ( !v14 )
        return 0LL;
      v15 = CreateEventW(&EventAttributes, 0, 0, 0LL);
      *((_QWORD *)this + 140) = v15;
      if ( !v15 )
        return 0LL;
      *((_DWORD *)this + 8) = v13;
      if ( StringCopyWorkerW((STRSAFE_LPWSTR)this + 18, 0x104uLL, v16, v6, v18)
        || StringCopyWorkerW((STRSAFE_LPWSTR)this + 279, 0x104uLL, v17, v12, v19) )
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
