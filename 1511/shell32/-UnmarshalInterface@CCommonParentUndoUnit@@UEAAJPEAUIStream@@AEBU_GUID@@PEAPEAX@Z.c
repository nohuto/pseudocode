/*
 * XREFs of ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BF040 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::UnmarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // esi
  int v9; // ebx
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  pv = 0;
  v8 = IStream_Read(a2, &pv, 4u);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( pv )
    {
      while ( 1 )
      {
        ppv = 0LL;
        v8 = CoUnmarshalInterface(a2, &GUID_894ad3b0_ef97_11ce_9bc9_00aa00608e01, &ppv);
        if ( v8 < 0 )
          break;
        v8 = CCommonParentUndoUnit::_PushStack((CCommonParentUndoUnit *)((char *)this - 8), (struct IOleUndoUnit *)ppv);
        if ( v8 < 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_8;
        }
        if ( ++v9 >= pv )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( v8 >= 0 )
        return (unsigned int)QISearch((char *)this - 8, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, a3, a4);
    }
  }
  return (unsigned int)v8;
}
