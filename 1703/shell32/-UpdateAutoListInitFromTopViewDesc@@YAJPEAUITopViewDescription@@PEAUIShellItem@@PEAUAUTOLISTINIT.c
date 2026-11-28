/*
 * XREFs of ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z @ 0x1801DF4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x1801DD854 (--$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z.c)
 *     ??$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z @ 0x1801DD8B8 (--$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x1801DF43C (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 */

__int64 __fastcall UpdateAutoListInitFromTopViewDesc(
        struct ITopViewDescription *a1,
        struct IShellItem *a2,
        struct AUTOLISTINIT *a3)
{
  __int64 v3; // rax
  int v5; // esi
  _DWORD *v8; // r15
  int v10; // [rsp+30h] [rbp-D8h] BYREF
  int v11; // [rsp+34h] [rbp-D4h] BYREF
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE Source[96]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = 0;
  v10 = 0;
  (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v3 + 48))(a1, &v10);
  *((_DWORD *)a3 + 12) = v10;
  (*(void (__fastcall **)(struct ITopViewDescription *, char *))(*(_QWORD *)a1 + 40LL))(a1, (char *)a3 + 44);
  if ( a2 )
    TopViewDescription_GetGroupByProperty(a1, a2, (struct _tagpropertykey *)a3 + 3, (int *)a3 + 20);
  else
    (*(void (__fastcall **)(struct ITopViewDescription *, char *, char *))(*(_QWORD *)a1 + 32LL))(
      a1,
      (char *)a3 + 60,
      (char *)a3 + 80);
  CoTaskMemFree(*((LPVOID *)a3 + 11));
  SafeRelease<IShellItemArray>((__int64 *)a3 + 21);
  *((_QWORD *)a3 + 11) = 0LL;
  *((_DWORD *)a3 + 21) = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, v13) >= 0 )
  {
    (*(void (__fastcall **)(struct ITopViewDescription *, GUID *, char *))(*(_QWORD *)a1 + 168LL))(
      a1,
      &GUID_00000000_0000_0000_c000_000000000046,
      (char *)a3 + 168);
    *((_DWORD *)a3 + 14) = *((_DWORD *)a3 + 12);
    *((_DWORD *)a3 + 13) = *((_DWORD *)a3 + 11);
    *((_DWORD *)a3 + 21) = 1;
    v5 = SHCoDupArray<_tagpropertykey>(v13, 1uLL, (void **)a3 + 11);
    if ( v5 < 0 )
      goto LABEL_12;
  }
  CoTaskMemFree(*((LPVOID *)a3 + 13));
  *((_QWORD *)a3 + 13) = 0LL;
  v8 = (_DWORD *)((char *)a3 + 96);
  *((_DWORD *)a3 + 24) = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, char *))(*(_QWORD *)a1 + 64LL))(
         a1,
         Source,
         4LL,
         (char *)a3 + 96) >= 0
    && *v8 )
  {
    v5 = SHCoDupArray<SORTCOLUMN>(Source, (unsigned int)*v8, (void **)a3 + 13);
  }
  if ( v5 < 0 )
  {
LABEL_12:
    SafeRelease<IShellItemArray>((__int64 *)a3 + 21);
    CoTaskMemFree(*((LPVOID *)a3 + 11));
    CoTaskMemFree(*((LPVOID *)a3 + 13));
  }
  else if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *, int *))(*(_QWORD *)a1 + 56LL))(a1, &v11, &v12) >= 0 )
  {
    *((_DWORD *)a3 + 9) = v12 & v11 | *((_DWORD *)a3 + 9) & ~v11;
  }
  return (unsigned int)v5;
}
