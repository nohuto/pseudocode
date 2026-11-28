/*
 * XREFs of IpFlcAddSubInterface @ 0x1C0008460
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00085FC (IppCreateSubInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r15
  int AllParameters; // eax
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  void *SubInterface; // rbx
  int v10; // edi
  _BYTE v12[4]; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 64LL);
  v14 = *(_QWORD *)(v1 + 16);
  v15 = **(_QWORD **)(a1 + 24);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL, &v14, 16, &v13, 4, 0LL, 0, 0LL, 0);
  v5 = v13;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 24);
  if ( AllParameters < 0 )
    v5 = 0;
  v8 = *(_QWORD *)(a1 + 16);
  v13 = v5;
  SubInterface = (void *)IppCreateSubInterface(v1, v7, v6, (unsigned int)&v13, v8, (__int64)v12);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v12[0] && (v10 = (*(__int64 (__fastcall **)(__int64))(v3 + 104))(v1), v10 < 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids,
        *(unsigned int *)(v1 + 8));
    }
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(void *))(v3 + 128))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v10 >= 0 )
    return 0LL;
  IppDeleteSubInterface((__int64)SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v10;
}
