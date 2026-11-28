/*
 * XREFs of ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18032F884
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18032D7B0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18032F884 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x18032C4D0 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18032DC88 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?RegTreeType@@YAKPEBG@Z @ 0x18032E104 (-RegTreeType@@YAKPEBG@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z @ 0x18032EC58 (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18032EF3C (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x18032F7F0 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18032F884 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18032FDD0 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 */

void __fastcall CRegTreeOptions::_RegEnumTree(
        CRegTreeOptions *this,
        void *a2,
        struct _TREEITEM *a3,
        struct _TREEITEM *a4)
{
  struct _TREEITEM *v4; // rbx
  HUSKEY v5; // rdi
  CRegTreeOptions *v6; // rsi
  HUSKEY v7; // rbx
  unsigned int v8; // edi
  int DefaultIconImageFromRegKey; // esi
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rax
  struct _TREEITEM *v12; // rdi
  LSTATUS v13; // eax
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY hRelativeUSKey; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-ACh]
  DWORD v18; // [rsp+58h] [rbp-A8h]
  CRegTreeOptions *v19; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h]
  struct _TREEITEM *v21; // [rsp+70h] [rbp-90h]
  struct _TREEITEM *v22; // [rsp+78h] [rbp-88h]
  HUSKEY phNewUSKey; // [rsp+80h] [rbp-80h] BYREF
  HUSKEY hUSKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcchName; // [rsp+90h] [rbp-70h] BYREF
  _DWORD pvParam[3]; // [rsp+94h] [rbp-6Ch] BYREF
  WCHAR pwzName[64]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 pvData[264]; // [rsp+120h] [rbp+20h] BYREF

  v22 = a4;
  v4 = a3;
  hRelativeUSKey = a2;
  v5 = a2;
  v19 = this;
  v6 = this;
  v21 = a3;
  pvParam[0] = 0;
  SystemParametersInfoA(0x46u, 0, pvParam, 0);
  v18 = 0;
  pcchName = 64;
  if ( !SHRegEnumUSKeyW(v5, 0, pwzName, &pcchName, SHREGENUM_HKLM) )
  {
    while ( SHRegOpenUSKeyW(pwzName, 1u, v5, &phNewUSKey, 0) )
    {
LABEL_33:
      ++v18;
      pcchName = 64;
      if ( SHRegEnumUSKeyW(v5, v18, pwzName, &pcchName, SHREGENUM_HKLM) )
      {
        v4 = v21;
        goto LABEL_35;
      }
    }
    v7 = 0LL;
    if ( (unsigned int)CRegTreeOptions::_RegIsRestricted(v6, phNewUSKey)
      || (pcchName = 260, SHRegQueryUSValueW(phNewUSKey, L"Type", 0LL, pvData, &pcchName, 0, 0LL, 0)) )
    {
LABEL_31:
      if ( v7 != phNewUSKey )
        SHRegCloseUSKey(phNewUSKey);
      goto LABEL_33;
    }
    v14 = 0;
    v8 = 0;
    v17 = RegTreeType(pvData);
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(v6, phNewUSKey, (int *)&v14, 0) )
          goto LABEL_30;
        v8 = v14;
        DefaultIconImageFromRegKey = 3 - (v14 != 0);
      }
      else
      {
        if ( v17 != 2 )
          goto LABEL_30;
        DefaultIconImageFromRegKey = CRegTreeOptions::LoadDefaultIconImageFromRegKey(v6, phNewUSKey);
      }
    }
    else
    {
      if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(v6, phNewUSKey, (int *)&v14, 0) )
        goto LABEL_30;
      v8 = v14;
      DefaultIconImageFromRegKey = v14 == 0;
    }
    v16 = 0;
    v14 = 260;
    v7 = phNewUSKey;
    if ( ((int)_LoadUSRegUIString(phNewUSKey, L"PlugUIText", pvData, 0x104u) < 0 || pvData[0] == 64)
      && (int)_LoadUSRegUIString(phNewUSKey, L"Text", pvData, 0x104u) < 0 )
    {
      v11 = pwzName;
      v10 = 64;
    }
    else
    {
      v10 = v14;
      v11 = pvData;
    }
    v20 = v11;
    if ( pvParam[0] && v17 <= 1 )
      AppendStatus(v11, v10, v8);
    v12 = Tree_AddItem(v21, (char *)v20, v22, DefaultIconImageFromRegKey, *((HWND *)v19 + 4), v7, &v16);
    if ( v12 )
    {
      if ( v16 )
        v7 = 0LL;
      if ( v17 == 2 )
      {
        v13 = SHRegOpenUSKeyW(pwzName, 8u, hRelativeUSKey, &hUSKey, 0);
        v6 = v19;
        if ( !v13 )
        {
          CRegTreeOptions::_RegEnumTree(v19, hUSKey, v12, (struct _TREEITEM *)0xFFFFFFFFFFFF0001LL);
          SHRegCloseUSKey(hUSKey);
        }
        SendMessageW(*((HWND *)v6 + 4), 0x1102u, 2uLL, (LPARAM)v12);
        goto LABEL_30;
      }
    }
    else
    {
      v7 = 0LL;
    }
    v6 = v19;
LABEL_30:
    v5 = hRelativeUSKey;
    goto LABEL_31;
  }
LABEL_35:
  SendMessageW(*((HWND *)v6 + 4), 0x1113u, 0LL, (LPARAM)v4);
}
