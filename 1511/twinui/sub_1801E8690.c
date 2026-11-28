/*
 * XREFs of sub_1801E8690 @ 0x1801E8690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E7678 @ 0x1801E7678 (sub_1801E7678.c)
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 *     sub_1801E893C @ 0x1801E893C (sub_1801E893C.c)
 */

__int64 __fastcall sub_1801E8690(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int AgileReference; // esi
  IAgileReference **v7; // r14
  IUnknown *v8; // rbx
  IUnknown *v9; // rbp
  IAgileReference *v10; // rsi
  IAgileReference *v11; // r15
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+10h] BYREF
  IUnknown *v14; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = (IAgileReference **)(a1 + 24);
    if ( *(_QWORD *)(a1 + 24) )
    {
      return (unsigned int)sub_1800D330C((_QWORD *)(a1 + 24), (__int64)a3, a4);
    }
    else
    {
      v14 = 0LL;
      sub_1801E893C(&v14);
      AgileReference = sub_1801E7AC8(&v14);
      if ( AgileReference >= 0 )
      {
        v8 = v14;
        if ( v14 )
          v9 = v14 + 2;
        else
          v9 = 0LL;
        v10 = *v7;
        if ( *v7 )
        {
          *v7 = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
        AgileReference = 0;
        if ( v9 )
        {
          ppAgileReference = 0LL;
          AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F230, v9, &ppAgileReference);
          if ( AgileReference < 0 )
          {
            v11 = ppAgileReference;
          }
          else
          {
            v11 = *v7;
            *v7 = ppAgileReference;
          }
          if ( v11 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
          }
        }
        if ( AgileReference >= 0 )
          AgileReference = sub_1801E7678((__int64)&v8[2], a3, a4);
      }
      sub_1801E893C(&v14);
    }
  }
  return (unsigned int)AgileReference;
}
