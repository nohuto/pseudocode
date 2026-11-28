/*
 * XREFs of ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180041B70
 * Callers:
 *     ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180041190 (-Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Draw@NineBltter@@QEAAXXZ @ 0x180041E8C (-Draw@NineBltter@@QEAAXXZ.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x18004219C (-IndexForSize@@YAKKH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC a2)
{
  HDC v4; // rcx
  HGDIOBJ v5; // rbx
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v12[5]; // [rsp+28h] [rbp-48h] BYREF
  int v13; // [rsp+50h] [rbp-20h]
  __int128 v14; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  if ( !*((_QWORD *)this + 11) )
    *((_QWORD *)this + 11) = CreateCompatibleDC(a2);
  v4 = (HDC)*((_QWORD *)this + 11);
  if ( v4 )
  {
    v5 = SelectObject(v4, *((HGDIOBJ *)this + 10));
    v6 = *((_DWORD *)this + 5) + *((_DWORD *)this + 17);
    v7 = *((_DWORD *)this + 24);
    v14 = *(_OWORD *)((char *)this + 28);
    DWORD2(v14) = v6;
    HIDWORD(v14) = *((_DWORD *)this + 6) + *((_DWORD *)this + 18);
    v12[1] = *((_QWORD *)this + 11);
    v12[0] = a2;
    v8 = IndexForSize(v7, v7);
    v13 = v9;
    v12[2] = (char *)&unk_1805EFD20 + 16 * v8;
    v12[4] = &v14;
    v12[3] = (char *)this + 12;
    NineBltter::Draw((NineBltter *)v12);
    SelectObject(*((HDC *)this + 11), v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return 0LL;
}
