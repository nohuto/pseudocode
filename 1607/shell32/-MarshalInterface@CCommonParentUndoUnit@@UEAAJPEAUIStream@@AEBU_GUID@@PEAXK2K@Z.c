/*
 * XREFs of ?MarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18018B530
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CCommonParentUndoUnit::MarshalInterface(
        CCommonParentUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        DWORD dwDestContext,
        void *pvDestContext,
        DWORD mshlflags)
{
  int *v9; // rax
  HRESULT result; // eax
  int i; // esi
  _DWORD *v12; // rcx
  IUnknown *Ptr; // rax
  int pv; // [rsp+30h] [rbp-28h] BYREF

  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  v9 = (int *)*((_QWORD *)this + 6);
  if ( v9 )
    pv = *v9;
  else
    pv = 0;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0; ++i )
  {
    v12 = (_DWORD *)*((_QWORD *)this + 6);
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( i >= (int)v12 )
      break;
    Ptr = (IUnknown *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), i);
    result = CoMarshalInterface(a2, &IID_IOleUndoUnit, Ptr, dwDestContext, pvDestContext, mshlflags);
  }
  return result;
}
