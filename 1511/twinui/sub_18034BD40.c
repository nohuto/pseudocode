/*
 * XREFs of sub_18034BD40 @ 0x18034BD40
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18032A274 @ 0x18032A274 (sub_18032A274.c)
 *     sub_18034A154 @ 0x18034A154 (sub_18034A154.c)
 *     sub_18034AA60 @ 0x18034AA60 (sub_18034AA60.c)
 *     sub_18039F60C @ 0x18039F60C (sub_18039F60C.c)
 */

__int64 __fastcall sub_18034BD40(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  DirectUI::Element **v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // ebx
  DirectUI::Element *v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rbx
  DirectUI::Element *v16; // rbx
  __int64 v17; // r14
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v20; // [rsp+20h] [rbp-48h]
  unsigned int v21[16]; // [rsp+28h] [rbp-40h] BYREF
  char v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = a1 + 48;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFF) != 0 )
  {
    v4 = (*(_DWORD *)v2 & 0x10000000) != 0 ? *(DirectUI::Element ***)(a1 + 56) : (DirectUI::Element **)(a1 + 56);
    if ( !DirectUI::Element::IsHosted(*v4) )
      goto LABEL_23;
    if ( !*(_DWORD *)(a1 + 24) )
    {
      if ( (*(_DWORD *)v2 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v6 = *(_QWORD *)(v2 + 8);
          else
            v6 = v2 + 8;
          v23 = *(_QWORD *)(v6 + 8 * v1);
          sub_18034A154(a1 + 72, &v23);
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v7 = *(_QWORD *)(v2 + 8);
          else
            v7 = v2 + 8;
          v8 = sub_18030A2A8(*(_QWORD *)(v7 + 8 * v1));
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
          v1 = (unsigned int)(v1 + 1);
        }
        while ( (unsigned int)v1 < (*(_DWORD *)v2 & 0xFFFFFFFu) );
      }
      LOBYTE(v5) = 1;
      ChangeCurrentAnimationScenario(v5, &unk_1806BA910);
      v10 = (_QWORD *)(a1 + 32);
      v11 = (*(_BYTE *)(a1 + 204) & 1) != 0 ? sub_18034AA60(v10, v2) : sub_18032A274(v10, v2, v9, (__int64)&v22);
      v12 = v11;
      ChangeCurrentAnimationScenario(0LL, &unk_1806BA910);
      if ( v12 < 0 )
        goto LABEL_23;
      LODWORD(v1) = sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v22);
      if ( (int)v1 < 0 )
        goto LABEL_23;
    }
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
LABEL_23:
      v13 = *(DirectUI::Element **)(a1 + 16);
      v21[0] = 0;
      v20 = v13;
      DirectUI::Element::StartDefer(v13, v21);
      LODWORD(v1) = 0;
      v14 = 0LL;
      if ( (*(_DWORD *)v2 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (int)v1 < 0 )
            break;
          v15 = (*(_DWORD *)v2 & 0x10000000) != 0 ? *(_QWORD *)(v2 + 8) : v2 + 8;
          v16 = *(DirectUI::Element **)(v15 + 8 * v14);
          LODWORD(v1) = 0;
          v17 = sub_18039F60C(v16);
          if ( v17 )
          {
            Parent = DirectUI::Element::GetParent(v16);
            if ( Parent )
              DirectUI::Element::Remove(Parent, v16);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
          }
          else
          {
            LODWORD(v1) = DirectUI::Element::Destroy(v16, 1);
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < (*(_DWORD *)v2 & 0xFFFFFFFu) );
      }
      if ( v21[0] )
        DirectUI::Element::EndDefer(v20, v21[0]);
    }
  }
  return (unsigned int)v1;
}
