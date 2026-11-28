/*
 * XREFs of sub_18020F5C0 @ 0x18020F5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F5C0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int32 Service; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  IUnknown **v17; // rax
  volatile signed __int32 *v19; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - 0x46CC36551D2AE02BLL;
  if ( *(_QWORD *)&a2->Data1 == 0x46CC36551D2AE02BLL )
    v7 = *(_QWORD *)a2->Data4 + 0x35C4EA77A6D7C54ALL;
  if ( !v7 && (*(_BYTE *)(a1 + 88) & 1) != 0 )
    return (unsigned __int32)-2147467263;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFolderView.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFolderView.Data4;
  if ( v8 || (*(_BYTE *)(a1 + 88) & 2) == 0 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x43B0BE974FDD8AE5LL;
    if ( *(_QWORD *)&a2->Data1 == 0x43B0BE974FDD8AE5LL )
      v10 = *(_QWORD *)a2->Data4 + 0x7ABCCE5FE99DE75CLL;
    if ( !v10 && (*(_BYTE *)(a1 + 88) & 0x10) != 0 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v11 = *(_QWORD *)&a2->Data1 - 0x4A85A931667708D1LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4A85A931667708D1LL )
      v11 = *(_QWORD *)a2->Data4 - 0x5AD87DAA9E609999LL;
    if ( !v11 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v12 = *(_QWORD *)&a2->Data1 - 0x4A3392E023710692LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4A3392E023710692LL )
      v12 = *(_QWORD *)a2->Data4 - 0x7DCDA49615A881A7LL;
    if ( !v12 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v13 = *(_QWORD *)&a2->Data1 - 0x4C9D5F044B6832A2LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4C9D5F044B6832A2LL )
      v13 = *(_QWORD *)a2->Data4 + 0x18FC2EEA858D6248LL;
    if ( !v13 && *(_DWORD *)(a1 + 92) != -1 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v14 = *(_QWORD *)&a2->Data1 - 0x42F1F3682E7D8D8CLL;
    if ( *(_QWORD *)&a2->Data1 == 0x42F1F3682E7D8D8CLL )
      v14 = *(_QWORD *)a2->Data4 - 0x341E3F7C711DD888LL;
    if ( !v14 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v15 = *(_QWORD *)&a2->Data1 - 0x47142D68728E9D41LL;
    if ( *(_QWORD *)&a2->Data1 == 0x47142D68728E9D41LL )
      v15 = *(_QWORD *)a2->Data4 + 0x2ADADE8B1C054267LL;
    if ( !v15 )
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    v16 = *(_QWORD *)&a2->Data1 - 0x40C8CC458D547FA1LL;
    if ( *(_QWORD *)&a2->Data1 == 0x40C8CC458D547FA1LL )
      v16 = *(_QWORD *)a2->Data4 + 0xCECC0E7732B3E49LL;
    if ( v16 || (*(_BYTE *)(a1 + 88) & 0x20) == 0 )
    {
      v17 = (IUnknown **)sub_180112850(a1 - 32, &v19);
      Service = IUnknown_QueryService(*v17, a2, a3, a4);
      sub_1800B27BC(&v19);
    }
    else
    {
      return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
    }
  }
  else
  {
    return (unsigned __int32)-2147467263;
  }
  return Service;
}
