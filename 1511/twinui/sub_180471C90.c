/*
 * XREFs of sub_180471C90 @ 0x180471C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_180472978 @ 0x180472978 (sub_180472978.c)
 *     sub_180472A08 @ 0x180472A08 (sub_180472A08.c)
 *     sub_180472BA0 @ 0x180472BA0 (sub_180472BA0.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180471C90(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  void *v6; // rax
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a3 + 20);
  if ( v5 == 2 && *(_UNKNOWN **)(a3 + 8) == off_18075D750 )
  {
    if ( *(_QWORD *)(a3 + 32) )
    {
      v8 = 0LL;
      if ( (int)sub_18056707C(L"BindApplicationAsFolder", 0LL, &v8) >= 0 )
      {
        v7 = 0LL;
        if ( (int)sub_1803847E8((_QWORD *)(a3 + 48), &v7) >= 0
          && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 96LL))(v7, v8) >= 0 )
        {
          sub_180472978(a1 - 4, *(_QWORD *)(a3 + 48));
        }
        sub_180008184(&v7);
      }
      sub_180008184(&v8);
    }
    else
    {
      sub_180472978(a1 - 4, *(_QWORD *)(a3 + 48));
    }
  }
  else if ( v5 || *(_UNKNOWN **)(a3 + 8) != off_18075D4D8 )
  {
    if ( v5 == 1 )
    {
      v6 = *(void **)(a3 + 8);
      if ( v6 == off_18075D780 || v6 == off_18075D5C0 && *(_DWORD *)(a3 + 64) == 5 )
      {
        sub_180008184(a1 + 26);
        sub_180008184(a1 + 27);
      }
    }
  }
  else
  {
    sub_180008184(a1 + 26);
    sub_180008184(a1 + 27);
    if ( (int)sub_180472A08(a1 - 4) >= 0 && a1[7] )
      sub_180472BA0(a1 - 4);
  }
}
