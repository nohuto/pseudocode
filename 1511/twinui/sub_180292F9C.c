/*
 * XREFs of sub_180292F9C @ 0x180292F9C
 * Callers:
 *     sub_1802925B4 @ 0x1802925B4 (sub_1802925B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A792C @ 0x1802A792C (sub_1802A792C.c)
 */

__int64 __fastcall sub_180292F9C(__int64 *pv, __int64 a2, const WCHAR *a3)
{
  char *v3; // rdi
  int v7; // edx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  char *v12; // rcx
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (char *)(pv + 8);
  sub_180008184(pv + 8);
  v8 = sub_1802A792C(a2, v7, 18, (_DWORD)a3, (__int64)v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 103;
LABEL_3:
    sub_1800E45D0(
      (int)retaddr,
      v10,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v8);
    return v9;
  }
  if ( pv )
    v12 = (char *)(pv + 7);
  else
    v12 = 0LL;
  *(_QWORD *)(*(_QWORD *)v3 + 352LL) = v12;
  sub_1800CA7D0(pv + 9);
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         (char *)pv + 72);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 105;
    goto LABEL_3;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)pv[9] + 24LL))(
         pv[9],
         (char *)pv + 24,
         (char *)pv + 80);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 106;
    goto LABEL_3;
  }
  sub_1800B2868(pv + 11, (__int64)pv);
  v13 = CompareStringOrdinal(a3, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0);
  *((_BYTE *)pv + 112) = v13 != 2;
  if ( v13 != 2 )
    pv[13] = (__int64)CreateThreadpoolTimer(sub_180293520, pv, 0LL);
  return 0LL;
}
