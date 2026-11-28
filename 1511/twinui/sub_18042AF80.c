/*
 * XREFs of sub_18042AF80 @ 0x18042AF80
 * Callers:
 *     sub_1801696C0 @ 0x1801696C0 (sub_1801696C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016B8A0 @ 0x18016B8A0 (sub_18016B8A0.c)
 *     sub_180429828 @ 0x180429828 (sub_180429828.c)
 *     sub_18042B888 @ 0x18042B888 (sub_18042B888.c)
 */

__int64 __fastcall sub_18042AF80(__int64 a1, IStream *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // r14d
  HRESULT v8; // eax
  unsigned int i; // esi
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 pv; // [rsp+68h] [rbp+38h] BYREF

  v5 = IStream_Write(a2, &xmmword_18063D1F8, 0x10u);
  if ( v5 >= 0 )
  {
    v5 = sub_180429828(v4, a2);
    if ( v5 >= 0 )
    {
      v13[0] = 0LL;
      v6 = *(_QWORD *)(a1 + 24);
      sub_180008184(v13);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, v13);
      if ( v5 >= 0 )
      {
        v7 = 0;
        v5 = sub_18016B8A0();
        if ( v5 >= 0 )
        {
          v8 = IStream_Write(a2, &pv, 4u);
          v7 = pv;
          v5 = v8;
        }
        for ( i = 0; i < v7; ++i )
        {
          if ( v5 < 0 )
            break;
          pv = 0LL;
          v10 = v13[0];
          sub_180008184(&pv);
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, i, &pv);
          if ( v5 >= 0 )
            v5 = sub_18042B888(v11, a2, pv);
          sub_180008184(&pv);
        }
      }
      sub_180008184(v13);
    }
  }
  return (unsigned int)v5;
}
