/*
 * XREFs of ?GetMarshalSizeMax@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18025DCE0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetMarshalSizeMax(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        DWORD a4,
        void *pvDestContext,
        DWORD mshlflags,
        unsigned int *a7)
{
  HRESULT MarshalSizeMax; // edx
  ULONG v10; // edi
  int v11; // esi
  _DWORD *v12; // rax
  IUnknown *Ptr; // rax
  ULONG v14; // ecx
  ULONG pulSize; // [rsp+30h] [rbp-38h] BYREF

  MarshalSizeMax = 0;
  if ( a4 == 3 || !a4 )
  {
    v10 = 0;
    v11 = 0;
    *a7 = 2;
    while ( 1 )
    {
      v12 = (_DWORD *)*((_QWORD *)this + 6);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( v11 >= (int)v12 )
        break;
      Ptr = (IUnknown *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v11);
      pulSize = 0;
      MarshalSizeMax = CoGetMarshalSizeMax(&pulSize, &IID_IOleUndoUnit, Ptr, a4, pvDestContext, mshlflags);
      if ( MarshalSizeMax < 0 || (v14 = pulSize) == 0 )
      {
        *a7 = 0;
        break;
      }
      *a7 += pulSize;
      if ( v14 > v10 )
        v10 = v14;
      ++v11;
    }
    *a7 += 2 * v10;
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)MarshalSizeMax;
}
