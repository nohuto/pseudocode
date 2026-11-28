/*
 * XREFs of sub_18057FFAC @ 0x18057FFAC
 * Callers:
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805801D8 @ 0x1805801D8 (sub_1805801D8.c)
 */

__int64 __fastcall sub_18057FFAC(__int64 a1, __int64 a2)
{
  HRESULT i; // ebx
  LPVOID v5; // rdi
  volatile signed __int32 *v6; // rdi
  char v7; // r14
  unsigned int v8; // esi
  volatile signed __int32 *v9; // rdi
  HRESULT v10; // eax
  volatile signed __int32 *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-8h] BYREF
  char v16; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  i = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( i >= 0 )
  {
    v14 = 0LL;
    v5 = ppv;
    sub_1800FCF00(&v14);
    i = (*(__int64 (__fastcall **)(LPVOID, const IID *, const IID *, volatile signed __int32 **))(*(_QWORD *)v5 + 24LL))(
          v5,
          &stru_1805F6B28,
          &stru_1805F6B28,
          &v14);
    if ( i >= 0 )
    {
      v12 = 0LL;
      v6 = v14;
      sub_18008C238(&v12);
      i = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)v6 + 40LL))(
            v6,
            a1,
            &v12);
      if ( i >= 0 )
      {
        v7 = 1;
        v16 = 1;
        v8 = 0;
        for ( i = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    &v17); i >= 0; ++v8 )
        {
          if ( !v7 || v8 >= v17 )
            break;
          v13 = 0LL;
          v9 = v12;
          sub_180008184(&v13);
          i = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                v9,
                v8,
                &unk_1805F0E38,
                &v13);
          if ( i >= 0 )
          {
            v10 = sub_1805801D8(a2, v13, &v16);
            v7 = v16;
            i = v10;
          }
          sub_180008184(&v13);
        }
      }
      sub_18008C238(&v12);
    }
    sub_1800FCF00(&v14);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)i;
}
