/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1804BFE70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1804BFCE8 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1804C02A0 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v4; // r15d
  int v5; // r13d
  HWND v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // eax
  bool v18; // zf
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+40h] BYREF
  struct _POINTL v23; // [rsp+A0h] [rbp+50h]

  v23 = a3;
  v4 = 0;
  v5 = 0;
  v21 = 0LL;
  v22 = 0;
  v19 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v11 = (HWND)*((_QWORD *)this + 5);
  Point = (tagPOINT)a3;
  ScreenToClient(v11, &Point);
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, unsigned int *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v21,
         &v19) < 0
    || v21 == *((_QWORD *)this + 7) && (*((_BYTE *)this + 48) & 1) != 0 )
  {
    if ( *((_DWORD *)this + 16) == a2 || (v16 = *((_QWORD *)this + 3)) == 0 )
    {
      v15 = *((_DWORD *)this + 17);
      v5 = 1;
      goto LABEL_14;
    }
    v22 = *a4;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v16 + 32LL))(
           v16,
           a2,
           a3,
           &v22);
  }
  else
  {
    *((_DWORD *)this + 12) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v12 = *(_QWORD *)this;
    v13 = v21;
    *((_QWORD *)this + 7) = v21;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v12 + 72))(
      this,
      v13,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 24);
    v14 = *((_QWORD *)this + 3);
    if ( !v14
      || (v22 = *a4,
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 *((_QWORD *)this + 2),
                 a2,
                 a3,
                 &v22),
          v4 < 0) )
    {
      v15 = 0;
LABEL_14:
      v22 = v15;
      goto LABEL_15;
    }
  }
  v15 = v22;
LABEL_15:
  v17 = v19;
  v18 = v19 == 0;
  *((_DWORD *)this + 17) = v15;
  if ( !v18 )
    v15 = v17;
  *((_DWORD *)this + 16) = a2;
  *a4 = v15;
  if ( !v5 || Point.x != *((_DWORD *)this + 18) || Point.y != *((_DWORD *)this + 19) )
  {
    DADHelper_DragMove(*((HWND *)this + 4), a3);
    *((_DWORD *)this + 19) = v23.y;
    *((_DWORD *)this + 18) = a3.x;
  }
  return (unsigned int)v4;
}
