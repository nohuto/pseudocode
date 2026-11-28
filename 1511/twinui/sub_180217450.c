/*
 * XREFs of sub_180217450 @ 0x180217450
 * Callers:
 *     sub_180218300 @ 0x180218300 (sub_180218300.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180216F04 @ 0x180216F04 (sub_180216F04.c)
 *     sub_180217EC4 @ 0x180217EC4 (sub_180217EC4.c)
 */

__int64 __fastcall sub_180217450(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rdi
  IAgileReference **v5; // rsi
  IAgileReference *v6; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v8; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(__int64 ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  sub_180217EC4(&pUnk);
  **(_DWORD **)(a1 + 16) = sub_180216F04((__int64 *)&pUnk, v4, v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, pUnk, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v5;
        *v5 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return sub_180217EC4(&pUnk);
}
