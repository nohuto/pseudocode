/*
 * XREFs of sub_18030E310 @ 0x18030E310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_18030E310(__int64 a1, int a2)
{
  _DWORD *v2; // rsi
  int v4; // ebp
  unsigned int v5; // edi
  __int64 v7; // rax
  DirectUI::Element *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+40h] [rbp-28h]
  char v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = (_DWORD *)(a1 + 372);
  v4 = *(_DWORD *)(a1 + 372);
  v5 = 0;
  v10 = 0LL;
  v10 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v13);
  if ( sub_18030546C(a1 - 8) )
  {
    v7 = sub_18030546C(a1 - 8);
    if ( (int)sub_1802EE768(v7 + 216, (__int64)v2, &v9) >= 0 )
    {
      if ( v9 )
      {
        v11 = a2;
        v12 = 0;
        DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)&v9, 1, 0);
      }
    }
  }
  LOBYTE(v5) = v4 == *v2;
  return v5;
}
