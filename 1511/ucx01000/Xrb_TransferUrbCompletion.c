/*
 * XREFs of Xrb_TransferUrbCompletion @ 0x1C0016A30
 * Callers:
 *     <none>
 * Callees:
 *     Etw_XrbComplete @ 0x1C00188A8 (Etw_XrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_TransferUrbCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, _DWORD *Context)
{
  int v3; // ebx
  __int64 v6; // rax
  int v7; // eax
  bool v8; // zf
  __int64 i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax

  v3 = Context[1];
  if ( v3 != 0x40000000 )
  {
    if ( v3 < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *((_QWORD *)Context + 1),
              off_1C001F0E8);
      v12 = v11;
      ++*(_DWORD *)(v11 + 396);
      if ( _InterlockedExchange((volatile __int32 *)(v11 + 372), 0) == 1 )
      {
        v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v11 + 32),
                off_1C001F0E8);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v13 + 416))(*(_QWORD *)(v13 + 400), *(_QWORD *)(v12 + 40));
      }
    }
    if ( v3 > -1073738240 )
    {
      switch ( v3 )
      {
        case -1073737728:
          v7 = -1073741670;
          goto LABEL_28;
        case -1073713152:
          goto LABEL_4;
        case -1073676288:
          v7 = -1073741536;
          goto LABEL_28;
      }
      if ( (unsigned int)v3 <= 1 )
      {
        v7 = 0;
        goto LABEL_28;
      }
    }
    else
    {
      if ( v3 == -1073738240 )
      {
        v7 = -1073741637;
        goto LABEL_28;
      }
      if ( v3 == -2147483136 || v3 == -2147482880 || v3 == -2147482112 || v3 == -1073739264 )
      {
        v7 = -1073741811;
        goto LABEL_28;
      }
    }
    v7 = -1073741823;
    goto LABEL_28;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C001F0E8);
  ++*(_DWORD *)(v6 + 396);
  Context[9] = 0;
  if ( *(_BYTE *)(v6 + 388) )
  {
    Context[1] = -1073713152;
LABEL_4:
    v7 = -1073741810;
LABEL_28:
    Irp->IoStatus.Status = v7;
    goto LABEL_29;
  }
  v8 = *((_WORD *)Context + 1) == 10;
  Context[1] = -1073676288;
  if ( v8 )
  {
    for ( i = 0LL; (unsigned int)i < Context[33]; Context[v10 + 37] = -1 )
    {
      v10 = 3 * i;
      i = (unsigned int)(i + 1);
    }
    Context[34] = 0;
  }
LABEL_29:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  *(Context - 17) = -1412628480;
  Etw_XrbComplete(Irp, Context);
  return 0LL;
}
