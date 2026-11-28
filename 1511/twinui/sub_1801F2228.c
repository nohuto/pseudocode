/*
 * XREFs of sub_1801F2228 @ 0x1801F2228
 * Callers:
 *     sub_1801F1A00 @ 0x1801F1A00 (sub_1801F1A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F2228(__int64 a1, __int64 a2, _BYTE *a3)
{
  HRESULT v6; // ebx
  void *v7; // rdi
  unsigned int v8; // esi
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v11; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  ppvOut = 0LL;
  *a3 = 0;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0340, &stru_1805F0350, &ppvOut);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v13);
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v7 = ppvOut;
      sub_18008C238(&v11);
      v6 = (*(__int64 (__fastcall **)(void *, __int64, volatile signed __int32 **))(*(_QWORD *)v7 + 40LL))(
             v7,
             v13,
             &v11);
      if ( v6 >= 0 )
      {
        v8 = 0;
        v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v16);
        if ( v16 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v9 = v11;
            sub_1800CA7D0(&v18);
            v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   v8,
                   &unk_180608E08,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v17);
              if ( v6 >= 0 )
              {
                if ( v17 )
                  break;
              }
            }
            sub_1800CA7D0(&v18);
            if ( ++v8 >= v16 )
              goto LABEL_11;
          }
          *a3 = 1;
          sub_1800CA7D0(&v18);
        }
      }
LABEL_11:
      sub_18008C238(&v11);
    }
    sub_1800C57DC((__int64)&v13);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
