/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018406C (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindUnicastRoute @ 0x1C00BDA48 (IppFindUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        const IN6_ADDR *a4)
{
  __int64 v4; // r14
  __int64 v6; // rax
  __int64 v10; // r9
  int updated; // r9d
  __int64 v12; // rdi
  unsigned __int8 *v13; // rbx
  BOOLEAN v14; // al
  int *v15; // r8
  const void *v16; // r9
  __int64 v17; // r10
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-59h]
  unsigned __int16 v23; // [rsp+50h] [rbp-29h]
  unsigned __int16 v24; // [rsp+54h] [rbp-25h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = a3;
  v26[0] = 0LL;
  v26[1] = 0LL;
  v6 = *a1;
  v10 = *(_QWORD *)(v6 + 40);
  v23 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( (int *)v10 == &Ipv4Global )
  {
    if ( RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4 )
      goto LABEL_10;
  }
  else if ( RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16 )
  {
    goto LABEL_10;
  }
  updated = IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)v26, 0, 0LL, 0, 0, 0LL, a4);
  if ( updated < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v22) = *(unsigned __int8 *)(a2 + 4);
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Bu,
      (__int64)&WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids,
      updated,
      v22);
  }
LABEL_10:
  if ( (_DWORD)v4 )
  {
    v12 = 0LL;
    v13 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v14 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(54 * v12 + a2 + 108));
      if ( (v15 == &Ipv4Global) == v14 )
      {
        if ( v15 == &Ipv4Global )
          v16 = (const void *)(v18 + a2 + 120);
        memmove(v26, v16, v23);
        if ( (int)IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)v26, 8 * (unsigned __int8)v23, 0LL, 0, 0, 0LL, a4) >= 0 )
        {
          LOBYTE(v19) = 8 * v23;
          (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40)
                                                                                                 + 184LL))(
            v26,
            v19,
            0LL,
            0LL,
            v27,
            &v24);
          if ( (int)IppFindUnicastRoute((__int64)v27, v24, *a1, (__int64)a1, (__int64)a4, &v25) >= 0 )
          {
            v20 = v25;
            *(_BYTE *)(v25 + 141) = 1;
            IppDereferenceRoute(v20);
          }
        }
      }
      else if ( (PDEVICE_OBJECT *)v17 != &WPP_GLOBAL_Control
             && *(_BYTE *)(v17 + 41) >= 3u
             && (*(_DWORD *)(v17 + 44) & 0x40) != 0 )
      {
        WPP_SF_d(*(_QWORD *)(v17 + 24), 0x1Cu, (__int64)&WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids, *v13);
      }
      ++v12;
      v13 += 54;
      --v4;
    }
    while ( v4 );
  }
  return 0LL;
}
