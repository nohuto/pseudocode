/*
 * XREFs of sub_18059CF18 @ 0x18059CF18
 * Callers:
 *     sub_1802662A0 @ 0x1802662A0 (sub_1802662A0.c)
 *     sub_1802664A0 @ 0x1802664A0 (sub_1802664A0.c)
 *     sub_180266578 @ 0x180266578 (sub_180266578.c)
 *     sub_180266650 @ 0x180266650 (sub_180266650.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 */

__int64 __fastcall sub_18059CF18(__int64 a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  __int64 v6; // rdi
  int AgileReference; // edi
  IAgileReference *v8; // r14
  BOOL IsStringEmpty; // eax
  unsigned int v10; // ecx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  if ( !a4 )
    goto LABEL_10;
  v6 = *(_QWORD *)(a1 + 144);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F3D8, a4, &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v8 = ppAgileReference;
  }
  else
  {
    v8 = *(IAgileReference **)(a1 + 144);
    *(_QWORD *)(a1 + 144) = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference >= 0 )
  {
LABEL_10:
    AgileReference = sub_18026138C(a1 + 152, &v12);
    if ( AgileReference >= 0 )
    {
      if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 152)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        AgileReference = sub_18026138C(a1 + 160, &v13);
        if ( AgileReference >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*(HSTRING *)(a1 + 160));
          v10 = AgileReference;
          if ( IsStringEmpty )
            return (unsigned int)-2147024809;
          return v10;
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
