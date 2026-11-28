/*
 * XREFs of sub_1C003E030 @ 0x1C003E030
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0002CD4 @ 0x1C0002CD4 (sub_1C0002CD4.c)
 *     sub_1C0008134 @ 0x1C0008134 (sub_1C0008134.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0040480 @ 0x1C0040480 (sub_1C0040480.c)
 */

char __fastcall sub_1C003E030(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  unsigned __int16 v10; // dx
  __int64 (__fastcall *v11)(_QWORD, void *, __int64, int *); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 v17; // [rsp+44h] [rbp+Ch]

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1934643815;
    *(_QWORD *)(v8 + 24) = *a3;
  }
  LOBYTE(v9) = sub_1C0040480(a1, *a3);
  if ( (_BYTE)v9 )
  {
    LOBYTE(v9) = sub_1C0008134(a1);
    if ( (_BYTE)v9 )
    {
      v16 = 0;
      v10 = *a3;
      v17 = *a3;
      v11 = *(__int64 (__fastcall **)(_QWORD, void *, __int64, int *))(*(_QWORD *)(v3 + 1096) + 464LL);
      if ( v11 )
      {
        v12 = v11(*(_QWORD *)(v3 + 1088), &unk_1C00446B8, 8LL, &v16);
        v10 = v17;
      }
      else
      {
        v12 = 6;
      }
      if ( v12 == 6 )
        sub_1C0002CD4(v3, v10, &v16);
      LOBYTE(v9) = v16;
      a3[1] = v16;
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v9 = _InterlockedDecrement((volatile signed __int32 *)(v13 + 24));
        v14 = *(_QWORD *)(v13 + 40) + 32LL * ((unsigned int)v9 & *(_DWORD *)(v13 + 32));
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_DWORD *)v14 = 1045451367;
      }
      *(_DWORD *)(a2 + 4) = 0;
    }
    else
    {
      *(_DWORD *)(a2 + 4) = 3;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 5;
  }
  return v9;
}
