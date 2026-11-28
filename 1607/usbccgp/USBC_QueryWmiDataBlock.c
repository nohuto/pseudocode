/*
 * XREFs of USBC_QueryWmiDataBlock @ 0x1C0029F40
 * Callers:
 *     <none>
 * Callees:
 *     GetParentNodeInfo @ 0x1C0029DF8 (GetParentNodeInfo.c)
 */

NTSTATUS __fastcall USBC_QueryWmiDataBlock(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        unsigned int a7,
        _DWORD *a8)
{
  ULONG v8; // r9d
  NTSTATUS ParentNodeInfo; // eax
  ULONG v13; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v13 = 0;
  if ( a3 )
  {
    ParentNodeInfo = -1073741163;
  }
  else
  {
    ParentNodeInfo = GetParentNodeInfo((__int64)a1, a8, a7, &v13);
    v8 = v13;
  }
  return WmiCompleteRequest(a1, a2, ParentNodeInfo, v8, 0);
}
