/*
 * XREFs of USBPORT_AxCsqInsertIrpEx @ 0x1C0036A70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000B3BC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, _DWORD *InsertContext)
{
  void (__fastcall **p_CsqRemoveIrp)(_IO_CSQ *, _IRP *); // rsi
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int8 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rsi
  char **v15; // rax

  p_CsqRemoveIrp = &Csq[-14].CsqRemoveIrp;
  USBPORT_AssertSig((ULONG_PTR)p_CsqRemoveIrp, *(_DWORD *)p_CsqRemoveIrp, 0x4F444648u);
  v6 = 0;
  v7 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 810121281;
    *(_QWORD *)(v8 + 8) = Irp;
    *(_QWORD *)(v8 + 16) = InsertContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)InsertContext, InsertContext[16], 0x58726261u);
  v9 = USBPORT_Core_iAbortEndpoint((__int64)p_CsqRemoveIrp[2], InsertContext);
  v10 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 826898497;
    *(_QWORD *)(v11 + 8) = Irp;
    *(_QWORD *)(v11 + 16) = InsertContext;
    *(_QWORD *)(v11 + 24) = v9;
  }
  if ( v9 )
  {
    v12 = *((_QWORD *)p_CsqRemoveIrp[2] + 8);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 843675713;
      *(_QWORD *)(v13 + 8) = Irp;
      *(_QWORD *)(v13 + 16) = InsertContext;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)InsertContext, InsertContext[16], 0x58726261u);
    v14 = (char *)(p_CsqRemoveIrp + 118);
    v15 = (char **)*((_QWORD *)v14 + 1);
    *(_QWORD *)InsertContext = v14;
    *((_QWORD *)InsertContext + 1) = v15;
    if ( *v15 != v14 )
      __fastfail(3u);
    *v15 = (char *)InsertContext;
    *((_QWORD *)v14 + 1) = InsertContext;
    InsertContext[42] = 1;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v6;
}
