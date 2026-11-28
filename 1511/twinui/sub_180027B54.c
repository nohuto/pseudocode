/*
 * XREFs of sub_180027B54 @ 0x180027B54
 * Callers:
 *     sub_1800278E0 @ 0x1800278E0 (sub_1800278E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027B54(__int64 a1, int a2, int a3, IUnknown *a4, int a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  IAgileReference *v11; // rsi
  __int64 v12; // rsi
  HRESULT AgileReference; // ebp
  IAgileReference *v14; // rsi
  __int64 result; // rax
  IAgileReference *ppAgileReference[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    ppAgileReference[0] = 0LL;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, IAgileReference **))a4->QueryInterface)(
           a4,
           &xmmword_1805F6F08,
           ppAgileReference);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        24LL,
        "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (unsigned int)v9);
      sub_180008184((__int64 *)ppAgileReference);
      return v10;
    }
    v11 = ppAgileReference[0];
    if ( ppAgileReference[0] )
    {
      ppAgileReference[0] = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
  }
  v12 = *(_QWORD *)(a1 + 48);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( !a4 )
    goto LABEL_13;
  ppAgileReference[0] = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805F6E08, a4, ppAgileReference);
  if ( AgileReference < 0 )
  {
    v14 = ppAgileReference[0];
  }
  else
  {
    v14 = *(IAgileReference **)(a1 + 48);
    *(IAgileReference **)(a1 + 48) = ppAgileReference[0];
  }
  if ( v14 )
  {
    ppAgileReference[0] = 0LL;
    ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
  }
  if ( AgileReference < 0 )
  {
    sub_1800E45D0(
      retaddr,
      27LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
  else
  {
LABEL_13:
    *(_DWORD *)(a1 + 56) = a5;
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a2;
    *(_DWORD *)(a1 + 44) = a3;
  }
  return result;
}
