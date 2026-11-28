/*
 * XREFs of ChangeParentD3ColdStateLocked @ 0x1C00233A8
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C0023D40 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 * Callees:
 *     WPP_RECORDER_SF_qs @ 0x1C0006980 (WPP_RECORDER_SF_qs_ea_1C0006980.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 */

void __fastcall ChangeParentD3ColdStateLocked(__int64 a1)
{
  char v1; // si
  _DWORD *v3; // r9
  __int64 i; // rdx
  __int64 v5; // rax
  const char *v6; // rax
  __int64 v7; // rdx

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    *(_BYTE *)(a1 + 443) = 1;
    while ( 1 )
    {
      v3 = *(_DWORD **)(a1 + 128);
      for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
      {
        v5 = *(_QWORD *)(*(_QWORD *)&v3[2 * i + 2] + 64LL);
        if ( (_DWORD)i )
          v1 = v1 && *(_BYTE *)(v5 + 125);
        else
          v1 = *(_BYTE *)(v5 + 125);
      }
      if ( v1 == *(_BYTE *)(a1 + 442) )
        break;
      *(_BYTE *)(a1 + 442) = v1;
      KeReleaseMutex((PRKMUTEX)(a1 + 520), 0);
      v6 = "Enabling";
      if ( !v1 )
        v6 = "Disabling";
      WPP_RECORDER_SF_qs(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x4Du,
        (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
        a1,
        v6);
      LOBYTE(v7) = v1;
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 480))(*(_QWORD *)(a1 + 456), v7);
      AcquireMutex((PVOID)(a1 + 520), "D3ColdStateMutex", *(_QWORD *)(a1 + 1368));
    }
    *(_BYTE *)(a1 + 443) = 0;
  }
}
