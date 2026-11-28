/*
 * XREFs of sub_1800B7244 @ 0x1800B7244
 * Callers:
 *     sub_1800B71C0 @ 0x1800B71C0 (sub_1800B71C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B54E0 @ 0x1800B54E0 (sub_1800B54E0.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B7244(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  unsigned int v10; // esi
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rdi
  void *v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v16[2]; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  int v18; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  v16[0] = 0LL;
  if ( (int)sub_1800B54E0(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 8), a3, v16) >= 0 )
  {
    v10 = 0;
    v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void **))(*(_QWORD *)v16[0] + 24LL))(v16[0], &ppvOut);
    if ( v7 >= 0 )
    {
      while ( v10 < (unsigned int)ppvOut )
      {
        v15 = 0LL;
        v11 = v16[0];
        sub_1800CA7D0(&v15);
        v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               v10,
               &unk_180608E08,
               &v15);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v18);
          if ( v7 >= 0 )
          {
            if ( v18 )
            {
              v12 = v15;
              sub_180008184(&v14);
              v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 232LL))(v12, &v14);
              if ( v7 >= 0 )
              {
                sub_1800CA7D0(&v15);
                break;
              }
            }
          }
        }
        sub_1800CA7D0(&v15);
        ++v10;
        if ( v7 < 0 )
          break;
      }
      if ( v7 >= 0 && v14 )
      {
LABEL_20:
        if ( v7 < 0 )
          goto LABEL_5;
        goto LABEL_4;
      }
    }
  }
  if ( !a2 )
  {
    ppvOut = 0LL;
    sub_1800CA7D0(&ppvOut);
    v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &ppvOut);
    if ( v7 >= 0 )
    {
      v13 = ppvOut;
      sub_180008184(&v14);
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
             v13,
             0LL,
             &stru_1805F6A78,
             &stru_1805F6A88,
             &v14);
    }
    sub_1800CA7D0(&ppvOut);
    goto LABEL_20;
  }
  sub_1800B55AC(&v14, a2);
  v7 = 0;
LABEL_4:
  v8 = v14;
  v14 = 0LL;
  *a4 = v8;
LABEL_5:
  sub_18008C238(v16);
  sub_180008184(&v14);
  return (unsigned int)v7;
}
