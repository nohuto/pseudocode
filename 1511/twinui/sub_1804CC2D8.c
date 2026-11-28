/*
 * XREFs of sub_1804CC2D8 @ 0x1804CC2D8
 * Callers:
 *     sub_1804C86B4 @ 0x1804C86B4 (sub_1804C86B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CE374 @ 0x1804CE374 (sub_1804CE374.c)
 */

__int64 __fastcall sub_1804CC2D8(_QWORD *a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  int AgileReference; // edi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  a1[15] = a3;
  v6 = a1[7];
  if ( v6 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625450, a2, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)a1[7];
      a1[7] = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
  }
  if ( AgileReference >= 0 )
  {
    AgileReference = sub_1800C58B0((__int64)(a1 + 16), a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( AgileReference >= 0 )
    {
      AgileReference = sub_1800C58B0((__int64)(a1 + 12), a5, 0xFFFFFFFFFFFFFFFFuLL);
      if ( AgileReference >= 0 )
      {
        sub_1800C57DC((__int64)(a1 + 9));
        a1[10] = -1LL;
        a1[11] = -1LL;
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))a2->__vftable[1].QueryInterface)(a2, a1 + 9);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, _QWORD *, IAgileReference **))a2->__vftable[2].QueryInterface)(
                             a2,
                             a1,
                             a1 + 8,
                             &ppAgileReference);
          if ( AgileReference >= 0 )
          {
            if ( (_DWORD)ppAgileReference )
              sub_1804CE374(a1);
          }
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
