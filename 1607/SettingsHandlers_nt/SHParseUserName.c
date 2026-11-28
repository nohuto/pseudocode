/*
 * XREFs of SHParseUserName @ 0x1802903A0
 * Callers:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x180218254 (-ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18027EDD8 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800637CC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall SHParseUserName(WCHAR *a1, char *a2, __int64 a3, unsigned __int16 *a4, unsigned __int64 a5)
{
  int v8; // ebx
  PWSTR v9; // rax
  PWSTR v10; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( a1 )
  {
    v9 = StrChrW(a1, 92);
    v10 = v9;
    if ( v9 )
    {
      v8 = StringCchCopyW(a4, (unsigned int)a5, (size_t *)(v9 + 1));
      if ( v8 >= 0 )
      {
        v8 = StringCchCopyNW(a2, 256LL, (char *)a1, v10 - a1);
        if ( v8 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, (LPCWSTR)a2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v8 = StringCchCopyW(a4, (unsigned int)a5, (size_t *)a1);
      if ( v8 >= 0 )
LABEL_9:
        *(_WORD *)a2 = 0;
    }
  }
  return (unsigned int)v8;
}
