/*
 * XREFs of sub_18057FEB8 @ 0x18057FEB8
 * Callers:
 *     sub_180580A10 @ 0x180580A10 (sub_180580A10.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057ED04 @ 0x18057ED04 (sub_18057ED04.c)
 *     sub_180580308 @ 0x180580308 (sub_180580308.c)
 */

__int64 __fastcall sub_18057FEB8(__int64 a1, __int64 a2)
{
  int i; // ebx
  char v5; // r14
  unsigned int v6; // esi
  volatile signed __int32 *v7; // rdi
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF
  char v12; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0LL;
  sub_18008C238(&v10);
  i = sub_18057ED04(a1, &v10);
  if ( i >= 0 )
  {
    v5 = 1;
    v12 = 1;
    v6 = 0;
    for ( i = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v13);
          i >= 0;
          ++v6 )
    {
      if ( !v5 || v6 >= v13 )
        break;
      v11 = 0LL;
      v7 = v10;
      sub_1800CA7D0(&v11);
      i = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
            v7,
            v6,
            &unk_180608E08,
            &v11);
      if ( i >= 0 )
      {
        v8 = sub_180580308(a2, v11, &v12);
        v5 = v12;
        i = v8;
      }
      sub_1800CA7D0(&v11);
    }
  }
  sub_18008C238(&v10);
  return (unsigned int)i;
}
