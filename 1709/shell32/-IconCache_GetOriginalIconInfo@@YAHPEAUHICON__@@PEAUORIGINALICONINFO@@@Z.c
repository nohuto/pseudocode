/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18001A008
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180098F70 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconCache_GetOriginalIconInfo(HICON a1, struct ORIGINALICONINFO *a2)
{
  HICON *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r8
  _OWORD *v8; // rdx
  __int128 v9; // xmm1
  __int64 result; // rax
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    v6 = 0;
    v4 = (HICON *)&g_rgeh;
    v7 = 4LL;
    while ( *v4 != a1 )
    {
      ++v6;
      v4 += 67;
      if ( v6 >= 4 )
        goto LABEL_8;
    }
    v8 = (_OWORD *)((char *)&g_rgeh + 536 * (int)v6 + 8);
    do
    {
      *(_OWORD *)a2 = *v8;
      *((_OWORD *)a2 + 1) = v8[1];
      *((_OWORD *)a2 + 2) = v8[2];
      *((_OWORD *)a2 + 3) = v8[3];
      *((_OWORD *)a2 + 4) = v8[4];
      *((_OWORD *)a2 + 5) = v8[5];
      *((_OWORD *)a2 + 6) = v8[6];
      a2 = (struct ORIGINALICONINFO *)((char *)a2 + 128);
      v9 = v8[7];
      v8 += 8;
      *((_OWORD *)a2 - 1) = v9;
      --v7;
    }
    while ( v7 );
    result = 1LL;
    *(_OWORD *)a2 = *v8;
  }
  else
  {
LABEL_8:
    v11 = 0;
    v12 = 0LL;
    do
    {
      if ( v12 >= 48 )
        break;
      v13 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v12 + v13))(
             *(_QWORD *)(v12 + v13),
             &GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
             &v14) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, HICON, char *))(*(_QWORD *)v14 + 72LL))(
                v14,
                a1,
                (char *)a2 + 520) )
          v11 = 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v12 += 8LL;
    }
    while ( !v11 );
    return v11;
  }
  return result;
}
