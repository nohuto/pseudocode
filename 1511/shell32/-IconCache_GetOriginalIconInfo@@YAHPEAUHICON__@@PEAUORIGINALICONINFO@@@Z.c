/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x180011B44
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800EF89C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IconCache_GetOriginalIconInfo(HICON a1, struct ORIGINALICONINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HICON *v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r15d
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 result; // rax
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF

  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    LODWORD(v4) = 0;
    v6 = (HICON *)&g_rgeh;
    v7 = 4LL;
    while ( *v6 != a1 )
    {
      v4 = (unsigned int)(v4 + 1);
      v6 += 67;
      if ( (unsigned __int64)(int)v4 >= 4 )
        goto LABEL_5;
    }
    v12 = (_OWORD *)((char *)&g_rgeh + 536 * (int)v4 + 8);
    do
    {
      *(_OWORD *)a2 = *v12;
      *((_OWORD *)a2 + 1) = v12[1];
      *((_OWORD *)a2 + 2) = v12[2];
      *((_OWORD *)a2 + 3) = v12[3];
      *((_OWORD *)a2 + 4) = v12[4];
      *((_OWORD *)a2 + 5) = v12[5];
      *((_OWORD *)a2 + 6) = v12[6];
      a2 = (struct ORIGINALICONINFO *)((char *)a2 + 128);
      v13 = v12[7];
      v12 += 8;
      *((_OWORD *)a2 - 1) = v13;
      --v7;
    }
    while ( v7 );
    result = 1LL;
    *(_OWORD *)a2 = *v12;
  }
  else
  {
LABEL_5:
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= 40 )
        break;
      v10 = Global_WindowsStorage_Untyped_rgshil(v5, v4, v6);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + v10))(
             *(_QWORD *)(v9 + v10),
             &GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
             &v14) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, HICON, char *))(*(_QWORD *)v14 + 72LL))(
                v14,
                a1,
                (char *)a2 + 520) )
          v8 = 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v9 += 8LL;
    }
    while ( !v8 );
    return v8;
  }
  return result;
}
