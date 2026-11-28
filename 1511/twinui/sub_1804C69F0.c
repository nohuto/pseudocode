/*
 * XREFs of sub_1804C69F0 @ 0x1804C69F0
 * Callers:
 *     sub_1804C701C @ 0x1804C701C (sub_1804C701C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C4168 @ 0x1804C4168 (sub_1804C4168.c)
 *     sub_1804C681C @ 0x1804C681C (sub_1804C681C.c)
 *     sub_180563E0C @ 0x180563E0C (sub_180563E0C.c)
 */

__int64 __fastcall sub_1804C69F0(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 *a5)
{
  __int64 *v5; // r12
  int v10; // esi
  __int64 v11; // rdi
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]

  v5 = a5;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  *a5 = 0LL;
  v19 = 0LL;
  sub_180049F70((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v10 = sub_180563E0C(a2, &v17);
  if ( v10 >= 0 )
  {
    a5 = v17;
    v16 = a1;
    sub_180008184(&v15);
    v10 = sub_1804C4168(&v15, &v16, (__int64 *)&a5);
    if ( v10 >= 0 )
    {
      v11 = v15;
      if ( sub_1804C681C(v15, a3, a4) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11) )
        {
          if ( RequestContext != &RequestContext
            && (*((_BYTE *)RequestContext + 108) & 2) != 0
            && *((_BYTE *)RequestContext + 105) >= 4u )
          {
            sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x38u, (__int64)&stru_1806D2328);
          }
          sub_180008184(&v15);
          v11 = v15;
          goto LABEL_19;
        }
        v12 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 108) & 2) == 0
          || *((_BYTE *)RequestContext + 105) < 4u )
        {
LABEL_19:
          v15 = 0LL;
          *v5 = v11;
          goto LABEL_20;
        }
        v13 = 55;
      }
      else
      {
        v12 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 108) & 2) == 0
          || *((_BYTE *)RequestContext + 105) < 2u )
        {
          goto LABEL_19;
        }
        v13 = 57;
      }
      sub_18021D04C(v12[12], v13, (__int64)&stru_1806D2328);
      goto LABEL_19;
    }
  }
LABEL_20:
  sub_180049F70((__int64)&v17);
  sub_180008184(&v15);
  return (unsigned int)v10;
}
