/*
 * XREFs of sub_18026A748 @ 0x18026A748
 * Callers:
 *     sub_180266148 @ 0x180266148 (sub_180266148.c)
 *     sub_180266728 @ 0x180266728 (sub_180266728.c)
 *     sub_180266880 @ 0x180266880 (sub_180266880.c)
 *     sub_180266AC0 @ 0x180266AC0 (sub_180266AC0.c)
 *     sub_180266C18 @ 0x180266C18 (sub_180266C18.c)
 *     sub_180266D70 @ 0x180266D70 (sub_180266D70.c)
 *     sub_180266EC8 @ 0x180266EC8 (sub_180266EC8.c)
 *     sub_18026A620 @ 0x18026A620 (sub_18026A620.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026A748(
        __int64 a1,
        __int64 a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING a5,
        HSTRING a6,
        HSTRING a7,
        IUnknown *pUnk,
        IAgileReference *ppAgileReference)
{
  __int64 v10; // rdi
  IAgileReference *v11; // r8
  int AgileReference; // edi
  IAgileReference *v13; // r14
  __int64 v14; // rdi
  IAgileReference *v15; // r14
  HSTRING v17; // [rsp+50h] [rbp+30h] BYREF
  HSTRING v18; // [rsp+58h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  sub_1800CE5C0((__int64 *)(a1 + 40), a2);
  v10 = *(_QWORD *)(a1 + 56);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = ppAgileReference;
  AgileReference = 0;
  if ( ppAgileReference )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620DA0, v11, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v13 = ppAgileReference;
    }
    else
    {
      v13 = *(IAgileReference **)(a1 + 56);
      *(_QWORD *)(a1 + 56) = ppAgileReference;
    }
    if ( v13 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
    }
  }
  if ( AgileReference >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 48);
    if ( v14 )
    {
      *(_QWORD *)(a1 + 48) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805F5EB8, pUnk, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v15 = ppAgileReference;
      }
      else
      {
        v15 = *(IAgileReference **)(a1 + 48);
        *(_QWORD *)(a1 + 48) = ppAgileReference;
      }
      if ( v15 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
      }
    }
    if ( AgileReference >= 0 )
    {
      AgileReference = sub_18013525C((HSTRING *)(a1 + 64), &v17);
      if ( AgileReference >= 0 )
      {
        AgileReference = sub_18013525C((HSTRING *)(a1 + 72), &v18);
        if ( AgileReference >= 0 )
        {
          AgileReference = sub_18013525C((HSTRING *)(a1 + 88), &a5);
          if ( AgileReference >= 0 )
          {
            AgileReference = sub_18013525C((HSTRING *)(a1 + 96), &a6);
            if ( AgileReference >= 0 )
              return (unsigned int)sub_18013525C((HSTRING *)(a1 + 104), &a7);
          }
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
