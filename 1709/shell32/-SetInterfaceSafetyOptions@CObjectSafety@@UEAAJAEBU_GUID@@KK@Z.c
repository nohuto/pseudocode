/*
 * XREFs of ?SetInterfaceSafetyOptions@CObjectSafety@@UEAAJAEBU_GUID@@KK@Z @ 0x18017A210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectSafety::SetInterfaceSafetyOptions(
        CObjectSafety *this,
        const struct _GUID *a2,
        int a3,
        int a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v4 )
    return 2147500034LL;
  if ( (a3 & 0xFFFFFFFC) != 0 )
    return 2147500037LL;
  *((_DWORD *)this + 2) = a4 & a3 | *((_DWORD *)this + 2) & ~a3;
  return 0LL;
}
