/*
 * XREFs of sub_1804C2360 @ 0x1804C2360
 * Callers:
 *     sub_1804C25F0 @ 0x1804C25F0 (sub_1804C25F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C1790 @ 0x1804C1790 (sub_1804C1790.c)
 *     sub_1804C3034 @ 0x1804C3034 (sub_1804C3034.c)
 *     sub_1804C5230 @ 0x1804C5230 (sub_1804C5230.c)
 */

__int64 __fastcall sub_1804C2360(__int64 a1, _BYTE *a2)
{
  _QWORD *v2; // rbp
  _WORD *v3; // rax
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v12[16]; // [rsp+70h] [rbp+70h] BYREF

  v2 = (_QWORD *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = *(_WORD **)(a1 + 96);
  *a2 = 1;
  if ( v3 && *v3 )
  {
    *v2 = 0LL;
    sub_180008184((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    v6 = sub_1804C5230((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL);
    if ( v6 >= 0 )
    {
      v7 = *v2;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 24LL))(*v2);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 72LL))(
          v7,
          *(_QWORD *)(a1 + 96),
          v8,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      }
    }
    *a2 = 0;
    sub_180008184((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  else
  {
    *v2 = 0LL;
    sub_180008184((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    v6 = sub_1804C1790(a1 + 24, 8, (__int64)dword_180625378, (_QWORD *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    if ( v6 >= 0 )
    {
      LOBYTE(v9) = *(_DWORD *)(a1 + 88) != 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 24LL))(*v2, v9);
      if ( v6 >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 40LL))(*v2) )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 108) & 2) != 0
            && *((_BYTE *)RequestContext + 105) >= 4u )
          {
            sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&unk_1806D1E28);
          }
        }
        else
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 108) & 2) != 0
            && *((_BYTE *)RequestContext + 105) >= 4u )
          {
            sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xCu, (__int64)&unk_1806D1E28);
          }
          if ( (qword_18075F640 & 0x8000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065A4B0);
          v10 = *(_QWORD *)(a1 + 272);
          *a2 = 0;
          v6 = sub_1804C3034(v10, 0LL, 0LL);
          if ( (qword_18075F640 & 0x8000) != 0 )
          {
            sub_1800E4BC4(RegHandle, &stru_18065A600);
            if ( (qword_18075F640 & 0x8000) != 0 )
            {
              sub_1800E4BD8(RegHandle, &stru_180658D70, 0);
              if ( (qword_18075F640 & 0x8000) != 0 )
                sub_1800E4BD8(RegHandle, &stru_180658F90, 0);
            }
          }
        }
      }
    }
    sub_180008184((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  return (unsigned int)v6;
}
