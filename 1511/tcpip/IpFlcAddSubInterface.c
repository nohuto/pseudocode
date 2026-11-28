/*
 * XREFs of IpFlcAddSubInterface @ 0x1C008A370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r15
  int *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  bool v10; // [rsp+60h] [rbp-20h] BYREF
  int v11; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  v12 = *(_QWORD *)(v1 + 16);
  v13 = **(_QWORD **)(a1 + 24);
  NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL);
  v4 = *(int **)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  v11 = 0;
  v7 = IppCreateSubInterface(v1, v5, v4, &v11, v6, &v10);
  if ( !v7 )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = v7;
  if ( v10 && (v8 = (*(__int64 (__fastcall **)(__int64))(v3 + 104))(v1), v8 < 0) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        &WPP_0f17439ad1a7252eb5cb91f4ec314a75_Traceguids,
        *(unsigned int *)(v1 + 8));
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *))(v3 + 128))(v7);
  }
  IppDereferenceSubInterface(v7);
  if ( v8 >= 0 )
    return 0LL;
  IppDeleteSubInterface(v7);
  IppDereferenceSubInterface(v7);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v8;
}
