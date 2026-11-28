/*
 * XREFs of sub_1801FF2A4 @ 0x1801FF2A4
 * Callers:
 *     sub_18022594C @ 0x18022594C (sub_18022594C.c)
 * Callees:
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FF2A4(__int64 a1, HSTRING a2, IUnknown *a3, IUnknown *a4)
{
  int AgileReference; // edi
  __int64 v8; // rdi
  IAgileReference *v9; // r14
  __int64 v10; // rdi
  IAgileReference *v11; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  HSTRING v14; // [rsp+58h] [rbp+38h] BYREF

  v14 = a2;
  AgileReference = sub_18013525C((HSTRING *)(a1 + 32), &v14);
  if ( AgileReference >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 56) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    AgileReference = 0;
    if ( a3 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, a3, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *(IAgileReference **)(a1 + 56);
        *(_QWORD *)(a1 + 56) = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    if ( AgileReference >= 0 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 64) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      AgileReference = 0;
      if ( a4 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F480, a4, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v11 = ppAgileReference;
        }
        else
        {
          v11 = *(IAgileReference **)(a1 + 64);
          *(_QWORD *)(a1 + 64) = ppAgileReference;
        }
        if ( v11 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
