/*
 * XREFs of sub_18005AD98 @ 0x18005AD98
 * Callers:
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 * Callees:
 *     sub_18005AE5C @ 0x18005AE5C (sub_18005AE5C.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005AD98(__int64 *a1, __int64 a2, _QWORD *a3)
{
  int v5; // r14d
  __int64 v6; // rcx
  LPVOID v7; // rax
  void *v8; // rcx
  LPVOID v10; // rbx
  LANGID ThreadUILanguage; // ax
  int v12; // eax
  const char *v13; // rdx
  LPVOID v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  LPVOID pv[3]; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v15 = -1LL;
  v16 = -1LL;
  v5 = sub_18005AE5C(a1, &v14);
  if ( v5 >= 0 )
  {
    v6 = *a1;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v6 + 248))(a1, pv) < 0 )
      goto LABEL_3;
    v10 = v14;
    ThreadUILanguage = GetThreadUILanguage();
    v12 = sub_18005CB94(ThreadUILanguage);
    v13 = (const char *)&unk_180626468;
    if ( !v12 )
      v13 = " ";
    if ( (int)sub_1800C5B48(pv, v13, v10) < 0 )
    {
LABEL_3:
      v7 = v14;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v8 = pv[0];
      *a3 = v7;
      if ( !v8 )
        return (unsigned int)v5;
      CoTaskMemFree(v8);
    }
    else
    {
      *a3 = pv[0];
    }
  }
  if ( v14 )
    CoTaskMemFree(v14);
  return (unsigned int)v5;
}
