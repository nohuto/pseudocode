/*
 * XREFs of ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800D9E94
 * Callers:
 *     ?IsModified@CDisplayData@@UEAAHXZ @ 0x1800D5520 (-IsModified@CDisplayData@@UEAAHXZ.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800D5AC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     memcmp_0 @ 0x180013010 (memcmp_0.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_IsPathModified(CDisplayData *this)
{
  char v1; // bp
  int v3; // r14d
  int *v4; // rax
  int v5; // eax
  PVOID Ptr; // r15
  int v7; // edi
  bool v8; // zf
  char v9; // al
  RECT rc2; // [rsp+20h] [rbp-48h] BYREF
  RECT rc1; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 20) )
  {
    *((_BYTE *)this + 19) = 0;
    if ( *((_BYTE *)this + 18) )
    {
      v3 = 0;
      do
      {
        v4 = (int *)*((_QWORD *)this + 19);
        if ( v4 )
          v5 = *v4;
        else
          v5 = 0;
        if ( v3 >= v5 )
          break;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), v3);
        (*(void (__fastcall **)(PVOID, RECT *))(*(_QWORD *)Ptr + 104LL))(Ptr, &rc1);
        (*(void (__fastcall **)(PVOID, RECT *))(*(_QWORD *)Ptr + 64LL))(Ptr, &rc2);
        if ( !*((_BYTE *)this + 19) && !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 96LL))(Ptr) )
        {
          v7 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 80LL))(Ptr, 1LL);
          if ( v7 == (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, 0LL) )
          {
            v8 = !EqualRect(&rc1, &rc2);
            v9 = 0;
            if ( !v8 )
              continue;
          }
        }
        v9 = 1;
        ++v3;
        *((_BYTE *)this + 19) = v9;
      }
      while ( !v9 );
    }
    else
    {
      if ( memcmp_0(*((const void **)this + 7), *((const void **)this + 5), 72LL * *((unsigned int *)this + 6))
        || memcmp_0(
             *((const void **)this + 8),
             *((const void **)this + 6),
             (unsigned __int64)*((unsigned int *)this + 7) << 6) )
      {
        v1 = 1;
      }
      *((_BYTE *)this + 19) = v1;
    }
    *((_BYTE *)this + 20) = 1;
  }
  return *((unsigned __int8 *)this + 19);
}
