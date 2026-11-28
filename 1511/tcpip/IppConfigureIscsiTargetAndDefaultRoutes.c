/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C008D7EC (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C0171624 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IppFindUnicastRoute @ 0x1C015591C (IppFindUnicastRoute.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(
        PRTL_AVL_TABLE *a1,
        __int64 a2,
        unsigned int a3,
        IN6_ADDR *a4)
{
  __int64 v4; // r14
  PRTL_AVL_TABLE v8; // rax
  _RTL_BALANCED_LINKS *RightChild; // rcx
  unsigned __int16 Parent_high; // r13
  int updated; // r9d
  unsigned __int8 *v12; // rdi
  const IN6_ADDR *v13; // rbx
  BOOLEAN v14; // al
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // r8d
  const IN6_ADDR *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-59h]
  unsigned __int16 v24; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  char v26; // [rsp+60h] [rbp-19h] BYREF
  __int64 v27; // [rsp+61h] [rbp-18h]
  int v28; // [rsp+69h] [rbp-10h]
  __int16 v29; // [rsp+6Dh] [rbp-Ch]
  char v30; // [rsp+6Fh] [rbp-Ah]
  _BYTE v31[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v8 = *a1;
  v26 = 0;
  RightChild = v8[1].BalancedRoot.RightChild;
  Parent_high = HIWORD(RightChild->RightChild->Parent);
  if ( RightChild == (_RTL_BALANCED_LINKS *)&Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, a1, 0LL, (__int64)&v26, 0, 0LL, 0, 0, 0LL, a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v23) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids,
      updated,
      v23);
  }
LABEL_10:
  if ( (_DWORD)v4 )
  {
    v12 = (unsigned __int8 *)(a2 + 106);
    v13 = (const IN6_ADDR *)(a2 + 108);
    do
    {
      v14 = IN6_IS_ADDR_V4MAPPED(v13);
      if ( v18 == v14 )
      {
        v19 = (const IN6_ADDR *)&v13->u.Word[6];
        if ( v15 != v17 )
          v19 = v13;
        memmove(&v26, v19, Parent_high);
        if ( (int)IppUpdateUnicastRoute(2, a1, 0LL, (__int64)&v26, 8 * (unsigned __int8)Parent_high, 0LL, 0, 0, 0LL, a4) >= 0 )
        {
          LOBYTE(v20) = 8 * Parent_high;
          (*(void (__fastcall **)(char *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))&(*a1)[1].BalancedRoot.RightChild[5].Balance)(
            &v26,
            v20,
            0LL,
            0LL,
            v31,
            &v24);
          if ( (int)IppFindUnicastRoute(
                      (unsigned int)v31,
                      v24,
                      (unsigned int)*a1,
                      (_DWORD)a1,
                      (__int64)a4,
                      (__int64)&v25) >= 0 )
          {
            v21 = v25;
            *(_BYTE *)(v25 + 128) = 1;
            IppDereferenceRoute(v21);
          }
        }
      }
      else if ( (TraceLoggingHProvider *)v16 != &WPP_GLOBAL_Control
             && *(_BYTE *)(v16 + 41) >= 3u
             && (*(_DWORD *)(v16 + 44) & 0x40) != 0 )
      {
        WPP_SF_d(*(_QWORD *)(v16 + 24), 0x1Cu, (__int64)&WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids, *v12);
      }
      v13 = (const IN6_ADDR *)((char *)v13 + 54);
      v12 += 54;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
