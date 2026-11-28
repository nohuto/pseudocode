/*
 * XREFs of sub_180324FB0 @ 0x180324FB0
 * Callers:
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180324694 @ 0x180324694 (sub_180324694.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 */

__int64 __fastcall sub_180324FB0(__int64 a1, char a2)
{
  void *v2; // rbp
  bool v3; // zf
  __int64 v4; // r14
  void *v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 i; // rbx
  _QWORD *v10; // rdi
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  char *v19; // [rsp+60h] [rbp+8h] BYREF
  char v20; // [rsp+68h] [rbp+10h] BYREF
  char **v21; // [rsp+70h] [rbp+18h] BYREF
  char ***v22; // [rsp+78h] [rbp+20h] BYREF

  v20 = a2;
  v2 = &unk_1806B8380;
  v3 = a2 == 0;
  v4 = a1;
  v5 = &unk_1806B8380;
  if ( v3 )
    v5 = &unk_1806B8370;
  LOBYTE(a1) = 1;
  ChangeCurrentAnimationScenario(a1, v5);
  v6 = *(_QWORD *)(v4 + 64);
  *(_BYTE *)v4 = v20;
  v8 = (unsigned int)sub_1803248DC(v4);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(v7 + 24))(v6, v8, 0LL);
  sub_1803253F0(v4);
  if ( !v20 )
  {
    for ( i = 0LL; i < *(_QWORD *)(v4 + 32); ++i )
    {
      v10 = *(_QWORD **)(*(_QWORD *)(v4 + 24) + 8 * i);
      if ( v10 )
      {
        v11 = (DirectUI::Element *)v10[1];
        if ( v11 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v11);
          ReleaseLayeredRef(DisplayNode);
        }
        sub_1803246E4(v10, 1);
      }
    }
    sub_1801E312C(v4 + 24);
  }
  v13 = *(_QWORD *)(v4 + 64);
  v19 = &v20;
  v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
  v21 = &v19;
  v22 = &v21;
  v15 = 1;
  if ( *(_QWORD *)(v14 + 232) )
  {
    v16 = 0;
    do
    {
      if ( v16 >= *(_DWORD *)(v14 + 220) )
        break;
      v17 = *(_QWORD *)(v14 + 232) + 16LL * v16;
      if ( *(_DWORD *)v17 == 1 )
        v15 = sub_180324694(&v22, v17 + 4, (DirectUI::Element **)(v17 + 8));
      ++v16;
    }
    while ( v15 );
  }
  if ( !v20 )
    v2 = &unk_1806B8370;
  return ChangeCurrentAnimationScenario(0LL, v2);
}
