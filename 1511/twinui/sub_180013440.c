/*
 * XREFs of sub_180013440 @ 0x180013440
 * Callers:
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800137F0 @ 0x1800137F0 (sub_1800137F0.c)
 *     sub_1800138D0 @ 0x1800138D0 (sub_1800138D0.c)
 *     sub_180046254 @ 0x180046254 (sub_180046254.c)
 *     sub_18004A0CC @ 0x18004A0CC (sub_18004A0CC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18010F490 @ 0x18010F490 (sub_18010F490.c)
 *     sub_18010F670 @ 0x18010F670 (sub_18010F670.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013440(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, unsigned __int64 *))
{
  unsigned int v3; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, unsigned __int64 *); // r14
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 *v10; // rcx
  int v11; // r15d
  unsigned __int8 v12; // r14
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, void *, RECT *); // r15
  int v15; // eax
  void (__fastcall *v16)(__int64, _QWORD, RECT *); // rdi
  void (__fastcall *v17)(__int64, __int64, RECT *); // rdi
  void (__fastcall *v18)(__int64, RECT *); // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  RECT rc2; // [rsp+48h] [rbp-28h] BYREF
  int v28; // [rsp+58h] [rbp-18h]
  int v29; // [rsp+5Ch] [rbp-14h]

  v3 = 0;
  v22 = 0LL;
  sub_18004A0CC(&v22);
  if ( (**a2)(a2, &stru_18060B968, (unsigned __int64 *)&v22) >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    sub_1800B27BC(&v23);
    v5 = **(__int64 (__fastcall ***)(__int64, const IID *, unsigned __int64 *))(a1 - 8);
    if ( (char *)v5 == (char *)sub_18010F670 )
      v6 = sub_18010F670(a1 - 8, &iid, &v23);
    else
      v6 = v5(a1 - 8, &iid, &v23);
    if ( v6 < 0 || (sub_1800B27BC(&v24), (**a2)(a2, &iid, &v24) < 0) )
    {
LABEL_33:
      sub_1800B27BC(&v24);
      sub_1800B27BC(&v23);
      goto LABEL_34;
    }
    v25 = 0LL;
    v26 = 0LL;
    if ( v24 > v23 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
      v21 = sub_1800D4648(v20, &rc2);
      sub_180046254(&v26, v21);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&rc2);
      v9 = sub_1800D4648(a1 + 16, &rc2);
      v10 = &v25;
    }
    else
    {
      v7 = sub_1800D4648(a1 + 16, &rc2);
      sub_180046254(&v25, v7);
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&rc2);
      if ( v23 == v24 )
      {
LABEL_10:
        v11 = *(_DWORD *)(a1 + 24);
        if ( v11 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) )
        {
          v12 = 1;
          v3 = 1;
          if ( v11 != 1 )
            goto LABEL_17;
          *(_QWORD *)&rc2.left = 0LL;
          v13 = v22;
          sub_180008184((__int64 *)&rc2.left);
          v14 = *(__int64 (__fastcall **)(__int64, void *, RECT *))(*(_QWORD *)v13 + 32LL);
          if ( (char *)v14 == (char *)sub_1800137F0 )
            v15 = sub_1800137F0(v13, &unk_1805F0E38, &rc2);
          else
            v15 = v14(v13, &unk_1805F0E38, &rc2);
          if ( v15 >= 0 )
            v3 = sub_1800C113C(*(_QWORD *)&rc2.left, *(_QWORD *)(a1 + 32));
          sub_180008184((__int64 *)&rc2.left);
          if ( v3 )
          {
LABEL_17:
            *(_QWORD *)&rc2.left = 0LL;
            *(_QWORD *)&rc2.right = 0LL;
            v16 = *(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v22 + 40LL);
            if ( (char *)v16 == (char *)sub_1800138D0 )
              sub_1800138D0(v22, 0LL, &rc2);
            else
              v16(v22, 0LL, &rc2);
            v3 = EqualRect((const RECT *)(a1 + 40), &rc2);
            if ( v3 )
            {
              *(_QWORD *)&rc2.left = 0LL;
              *(_QWORD *)&rc2.right = 0LL;
              v17 = *(void (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v22 + 40LL);
              if ( (char *)v17 == (char *)sub_1800138D0 )
                sub_1800138D0(v22, 1LL, &rc2);
              else
                v17(v22, 1LL, &rc2);
              v3 = EqualRect((const RECT *)(a1 + 56), &rc2);
              if ( v3 )
              {
                v18 = *(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v22 + 48LL);
                if ( (char *)v18 == (char *)sub_18010F490 )
                  sub_18010F490(v22, &rc2);
                else
                  v18(v22, &rc2);
                if ( *(_DWORD *)(a1 + 72) != rc2.left
                  || *(_DWORD *)(a1 + 76) != rc2.top
                  || *(_DWORD *)(a1 + 80) != rc2.right
                  || *(_DWORD *)(a1 + 84) != rc2.bottom
                  || *(_DWORD *)(a1 + 92) != v29
                  || *(_DWORD *)(a1 + 88) != v28 )
                {
                  v12 = 0;
                }
                v3 = v12;
              }
            }
          }
        }
        else
        {
          v3 = 0;
        }
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v26);
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v25);
        goto LABEL_33;
      }
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
      v9 = sub_1800D4648(v8, &rc2);
      v10 = &v26;
    }
    sub_180046254(v10, v9);
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&rc2);
    goto LABEL_10;
  }
LABEL_34:
  sub_18004A0CC(&v22);
  return v3;
}
